package com.oculus.identitymanagement.capabilities.database;

import android.content.Context;
import android.os.Process;
import android.os.UserHandle;
import android.os.UserManager;
import android.util.Log;
import androidx.room.Room;
import androidx.room.RoomDatabase;

/* loaded from: classes.dex */
public abstract class CapabilitiesDatabase extends RoomDatabase {
    private static final String TAG = "CapabilitiesDatabase";
    protected static final int VERSION = 7;
    private static CapabilitiesDatabase sInstance;

    public abstract AccountDao account();

    public abstract AccountApplicationCapabilityDao accountApplicationCapabilities();

    public abstract AccountCapabilityDao accountCapabilities();

    public abstract ActiveUserDao activeUser();

    public abstract ApplicationDao application();

    public abstract CapabilityDao capability();

    public abstract CapabilityTagDao capabilityTag();

    public static void switchToInMemory(Context context) {
        RoomDatabase.Builder inMemoryDatabaseBuilder = Room.inMemoryDatabaseBuilder(context.getApplicationContext(), CapabilitiesDatabase.class);
        inMemoryDatabaseBuilder.mAllowMainThreadQueries = true;
        sInstance = (CapabilitiesDatabase) inMemoryDatabaseBuilder.build();
    }

    public static synchronized CapabilitiesDatabase getInstance(Context context) {
        CapabilitiesDatabase capabilitiesDatabase;
        synchronized (CapabilitiesDatabase.class) {
            if (sInstance == null) {
                Log.d(TAG, "Build Capabilities Database");
                long j = 0;
                UserManager userManager = (UserManager) context.getSystemService(UserManager.class);
                UserHandle myUserHandle = Process.myUserHandle();
                if (userManager != null && myUserHandle != null) {
                    j = userManager.getSerialNumberForUser(myUserHandle);
                }
                sInstance = (CapabilitiesDatabase) Room.databaseBuilder(context.getApplicationContext(), CapabilitiesDatabase.class, "identity_capability_database_7_" + String.valueOf(j)).fallbackToDestructiveMigration().build();
            }
            capabilitiesDatabase = sInstance;
        }
        return capabilitiesDatabase;
    }
}
