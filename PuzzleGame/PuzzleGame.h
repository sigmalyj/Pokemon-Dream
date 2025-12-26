#pragma once

#pragma region 头文件引用
#define _CRT_SECURE_NO_WARNINGS
#include <windows.h>
#include <fstream>
#include "nlohmann/json.hpp"
#include <mmsystem.h>
#include <stdlib.h>
#include <malloc.h>
#include <memory.h>
#include <tchar.h>
#include <time.h>
#include <vector>
#include <math.h>
#include "resource.h"
#pragma comment(lib, "Msimg32.lib")			//图象处理的函数接口，例如：透明色的位图的绘制TransparentBlt函数
#pragma comment(lib,"winmm.lib")			//多媒体函数接口，例如：播放音乐的PlaySound函数和播放声音的mciSendString函数
using json = nlohmann::json;
using namespace std;
#pragma endregion

#pragma region 宏定义

#define SQUARE(x) ((x) * (x))	//计算平方
#define WINDOW_TITLEBARHEIGHT	32			//标题栏高度
#define WINDOW_WIDTH			896+16		//游戏窗口宽度
#define WINDOW_HEIGHT			640+32		//游戏窗口高度

#define STAGE_STARTMENU			0		//开始画面的ID
#define STAGE_1					1		//第一个游戏场景的ID
#define STAGE_2					2		//第二个游戏场景的ID
#define STAGE_3 			   3       //第三个游戏场景的ID
#define STAGE_4 			   4       //第四个游戏场景的ID
#define STAGE_5 			   5       //第五个游戏场景的ID
#define STAGE_6 			   6       //第六个游戏场景的ID
#define STAGE_7 			   7       //第七个游戏场景的ID
#define STAGE_8 			   8       //第八个游戏场景的ID
#define STAGE_END				9		//结束画面的ID
#define STAGE_HELP				10		//帮助画面的ID
#define STAGE_PAUSE				11		//暂停画面的ID

//尺寸
#define BG_BITMAP_WIDTH			240		//背景图片的位图宽度
#define BG_BITMAP_HEIGHT		160		//背景图片的位图高度
#define HELP_BITMAP_WIDTH		1536		//帮助图片的位图宽度
#define HELP_BITMAP_HEIGHT		960		//帮助图片的位图高度
#define BG_COLUMNS				28		//背景列数
#define BG_ROWS					20		//背景行数
#define HUMAN_SIZE_X			38		//人物在屏幕上的宽度
#define HUMAN_SIZE_Y			52		
#define HUMAN_BITMAP_SIZE_X		19		//人物在位图上的宽度
#define HUMAN_BITMAP_SIZE_Y		26		
#define BLOCK_SIZE_X			32		//背景单格在屏幕上的宽度
#define BLOCK_SIZE_Y			32		//背景单格在屏幕上的高度
#define BLOCK_BITMAP_SIZE_X		16		//地图块在位图上的宽度
#define BLOCK_BITMAP_SIZE_Y		16
#define DIALOG_SIZE_X			896		//对话框背景
#define DIALOG_SIZE_Y			120
#define DIALOG_BITMAP_SIZE_X	250
#define DIALOG_BITMAP_SIZE_Y	44
#define MOSTER_SIZE_X			28		//怪物
#define MOSTER_SIZE_Y			30
#define MOSTER_BITMAP_SIZE_X	14
#define MOSTER_BITMAP_SIZE_Y	15
#define MONSTER_DETECTION_RANGE	100		//怪物探测范围
#define HEALTH_BAR_WIDTH			50		//血量条的宽度
#define HEALTH_BAR_HEIGHT			5		// 血量条的高度
#define ATTACK_SIZE_X			32
#define ATTACK_SIZE_Y			32
#define ATTACK_BITMAP_SIZE_X	22
#define ATTACK_BITMAP_SIZE_Y	22



//单位状态定义
#define UNIT_STATE_HOLD			0		//静止
#define UNIT_STATE_WALK			1		//行走
#define UNIT_STATE_ATTACK		2		//攻击

//单位方向定义
#define UNIT_DIRECT_RIGHT		1		//向右
#define UNIT_DIRECT_LEFT		3		//向左
#define UNIT_DIRECT_UP			2		//向上
#define UNIT_DIRECT_DOWN		0		//向下

//其它定义
#define BUTTON_STARTGAME			1001	//开始游戏按钮ID
#define BUTTON_STARTGAME_WIDTH		212		//开始游戏按钮宽度
#define BUTTON_STARTGAME_HEIGHT		76		//开始游戏按钮高度

#define BUTTON_HELP					1002	//帮助按钮ID
#define BUTTON_HELP_WIDTH			212		//帮助按钮宽度
#define BUTTON_HELP_HEIGHT			76		//帮助按钮高度

#define BUTTON_BACK1					1003	//返回按钮ID
#define BUTTON_BACK_WIDTH			212		//返回按钮宽度
#define BUTTON_BACK_HEIGHT			76		//返回按钮高度

#define BUTTON_PAUSE				1004	//暂停按钮ID
#define BUTTON_PAUSE_WIDTH			212		//暂停按钮宽度
#define BUTTON_PAUSE_HEIGHT			76		//暂停按钮高度

#define BUTTON_HOME					1005	//主页按钮ID
#define BUTTON_HOME_WIDTH			212		//主页按钮宽度
#define BUTTON_HOME_HEIGHT			76		//主页按钮高度

#define BUTTON_RESTART				1006	//重新开始按钮ID
#define BUTTON_RESTART_WIDTH			212		//重新开始按钮宽度
#define BUTTON_RESTART_HEIGHT		76		//重新开始按钮高度

#define BUTTON_BACK2				1007	//返回按钮ID

#define BUTTON_SAVE				1008 //保存按钮ID
#define BUTTON_SAVE_WIDTH			212		//保存按钮宽度
#define BUTTON_SAVE_HEIGHT			76		//保存按钮高度

#define BUTTON_READ				1009 //读档按钮ID
#define BUTTON_READ_WIDTH			212		//读档按钮宽度
#define BUTTON_READ_HEIGHT			76		//读档按钮高度

#define TIMER_GAMETIMER				1		//游戏的默认计时器ID
#define TIMER_GAMETIMER_ELAPSE		30		//默认计时器刷新间隔的毫秒数
#define UNIT_SPEED					3.0		//单位行走速度

#define NPC_MAN1_ID				2001		//每个NPC的ID号
#define NPC_WOMAN1_ID			2002
#define NPC_SHELLY_ID			2003
#define NPC_RABBIT_ID			2004
#define NPC_MINER_ID			2005
#define NPC_MAN2_ID				2006
#define NPC_RAINBOWHORSE_ID		2007
#define NPC_PROF_ID				2008

#define MONSTER_CAT1_ID			3001
#define MONSTER_ROCKER1_ID		3002
#define MONSTER_GENGAR1_ID		3003
#define MONSTER_CAT2_ID			3004
#define MONSTER_ROCKER2_ID		3005
#define MONSTER_ROCKER3_ID		3006
#define MONSTER_GENGAR2_ID		3007
#define MONSTER_BOSS_ID			3008


///

#pragma endregion


#pragma region 结构体声明

// 场景结构体
struct Stage
{
	int stageID;		//场景编号
	HBITMAP bg;			//背景图片
	int timeCountDown;	//游戏时间倒计时
	bool timerOn;		//计时器是否运行（游戏是否被暂停）

};


// 按钮结构体
struct Button
{
	int buttonID;	//按钮编号
	bool visible;	//按钮是否可见
	HBITMAP img;	//图片
	int x;			//坐标x
	int y;			//坐标y
	int width;		//宽度
	int height;		//高度
};

// NPC结构体
struct NPC
{
	int npcID;				//NPC编号
	HBITMAP img;			//图片
	bool visible;			//该NPC是否可见
	bool task_complete;		//该npc的任务是否完成。决定了与npc对话时他会说什么，以及其它行为

	int frame_row;			//当前显示的是图像的第几行
	int frame_column;		//当前显示的是图像的第几列

	int* frame_sequence;	//当前的帧序列
	int frame_count;		//帧序列的长度
	int frame_id;			//当前显示的是帧序列的第几帧

	int state;		//单位状态
	int direction;	//单位方向

	int x;			//坐标x
	int y;			//坐标y
	double vx;		//速度x
	double vy;		//速度y
	int health;		//生命值

	vector<const wchar_t*> conversations_before;	//任务完成前NPC的台词
	vector<const wchar_t*> conversations_after;		//任务完成后NPC的台词
	int next_conversation_id;				//NPC下一次要说第几句台词
};

// 玩家结构体
struct Player
{
	HBITMAP img;	//图片

	int frame_row;			//当前显示的是图像的第几行
	int frame_column;		//当前显示的是图像的第几列

	int* frame_sequence;	//当前的帧序列
	int frame_count;		//帧序列的长度
	int frame_id;			//当前显示的是帧序列的第几帧

	int state;		//单位状态
	int direction;	//单位方向
	bool lblocked; // 是否被阻挡
	bool rblocked; // 向右运动是否被阻挡
	bool ublocked; // 向上运动是否被阻挡
	bool dblocked; // 向下运动是否被阻挡

	int x;			//坐标x
	int y;			//坐标y
	double vx;		//速度x
	double vy;		//速度y
	int health;		//生命值
};
// 怪物结构体
struct Monster
{
	int monsterID;			//怪物编号
	HBITMAP img;			//图片
	bool visible;			//是否可见
	bool task_complete;		//任务是否完成

	int frame_row;			//当前显示的是图像的第几行
	int frame_column;		//当前显示的是图像的第几列

	int* frame_sequence;	//当前的帧序列
	int frame_count;		//帧序列的长度
	int frame_id;			//当前显示的是帧序列的第几帧

	int state;		//单位状态
	int direction;	//单位方向
	bool lblocked; // 向左运动是否被阻挡
	bool rblocked; // 向右运动是否被阻挡
	bool ublocked; // 向上运动是否被阻挡
	bool dblocked; // 向下运动是否被阻挡

	int x;			//坐标x
	int y;			//坐标y
	double vx;		//速度x
	double vy;		//速度y
	int health;		//生命值
	bool attacked;	//是否被攻击
	bool alive;		//是否存活

	vector<const wchar_t*> conversations_before;	//任务完成前的台词
	vector<const wchar_t*> conversations_after;		//任务完成后的台词
	int next_conversation_id;						//下一次要说第几句台词
};

// 攻击特效结构体
struct Attack
{
	HBITMAP img;	//图片

	int frame_row;			//当前显示的是图像的第几行
	int frame_column;		//当前显示的是图像的第几列

	int* frame_sequence;	//当前的帧序列
	int frame_count;		//帧序列的长度
	int frame_id;			//当前显示的是帧序列的第几帧
	bool visible;			//当前是否可见

	int x;			//坐标x
	int y;			//坐标y
};





//TODO: 添加游戏需要的更多种数据（地物、砖块等）


#pragma endregion


#pragma region 事件处理函数声明


// 初始化游戏窗体函数
void InitGame(HWND hWnd, WPARAM wParam, LPARAM lParam);

// 键盘按下事件处理函数
void KeyDown(HWND hWnd, WPARAM wParam, LPARAM lParam);

// 键盘松开事件处理函数
void KeyUp(HWND hWnd, WPARAM wParam, LPARAM lParam);

// 鼠标移动事件处理函数
void MouseMove(HWND hWnd, WPARAM wParam, LPARAM lParam);

// 鼠标左键按下事件处理函数
void LButtonDown(HWND hWnd, WPARAM wParam, LPARAM lParam);

// 鼠标左键松开事件处理函数
void LButtonUp(HWND hWnd, WPARAM wParam, LPARAM lParam);

// 定时器事件处理函数
void TimerUpdate(HWND hWnd, WPARAM wParam, LPARAM lParam);

#pragma endregion


#pragma region 其它游戏状态处理函数声明

// 添加按钮函数
Button* CreateButton(int buttonID, HBITMAP img, int width, int height, int x, int y);

// 添加单位函数
Player* CreatePlayer(int x, int y);
NPC* CreateNPC(int x, int y, int npc_id);
Monster* CreateMonster(int x, int y, int monster_id);
Attack* CreateAttack(HBITMAP bmp);



// 初始化场景函数
void InitStage(HWND hWnd, int stageID);


//行为和交互函数：update***在定时器事件中以固定频率调用；handle***在发生键盘/鼠标事件时触发
void CheckPlayerCollision(HWND hWnd);
void CheckMonsterCollision(HWND hWnd);
void CheckDie(HWND hWnd);
void UpdatePlayer(HWND hWnd);
void UpdateNPCs(HWND hWnd);
void UpdateMonsters(HWND hWnd);
void UpdateMaps(HWND hWnd);
void UpdateAttack(HWND hWnd);
void UpdateEvents(HWND hWnd);


void HandleConversationEvents(HWND hWnd);

//TODO: 添加游戏需要的更多函数
void SaveGame(HWND hWnd, const std::string& filename);
void LoadGame(HWND hWnd, const std::string& filename);
void clearAll(HWND hWnd);
#pragma endregion 


#pragma region 绘图函数声明

// 绘图函数
void Paint(HWND hWnd);

#pragma endregion

