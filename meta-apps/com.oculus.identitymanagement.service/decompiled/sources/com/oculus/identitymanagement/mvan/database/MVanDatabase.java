package com.oculus.identitymanagement.mvan.database;

import android.content.Context;
import android.os.Process;
import android.os.UserHandle;
import android.os.UserManager;
import android.util.Log;
import androidx.room.Room;
import androidx.room.RoomDatabase;

/* loaded from: classes.dex */
public abstract class MVanDatabase extends RoomDatabase {
    private static final String TAG = "MVanDatabase";
    private static MVanDatabase sInstance;

    public abstract BreakTimeDao breakTime();

    public abstract ScreenTimeSyncDao screenTimeSync();

    public static synchronized MVanDatabase getInstance(Context context) {
        MVanDatabase mVanDatabase;
        synchronized (MVanDatabase.class) {
            if (sInstance == null) {
                Log.d(TAG, "Build MVan Database");
                long j = 0;
                UserManager userManager = (UserManager) context.getSystemService(UserManager.class);
                UserHandle myUserHandle = Process.myUserHandle();
                if (userManager != null && myUserHandle != null) {
                    j = userManager.getSerialNumberForUser(myUserHandle);
                }
                sInstance = (MVanDatabase) Room.databaseBuilder(context.getApplicationContext(), MVanDatabase.class, "mvan_database_4_" + String.valueOf(j)).fallbackToDestructiveMigration().build();
            }
            mVanDatabase = sInstance;
        }
        return mVanDatabase;
    }
}
