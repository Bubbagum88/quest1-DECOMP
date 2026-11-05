package com.oculus.identitymanagement.capabilities.database;

import android.content.Context;
import android.os.Process;
import android.os.UserHandle;
import android.os.UserManager;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import androidx.room.Database;
import androidx.room.Room;
import androidx.room.RoomDatabase;

@Database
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

    @VisibleForTesting
    public static void switchToInMemory(Context context) {
        sInstance = (CapabilitiesDatabase) Room.inMemoryDatabaseBuilder(context.getApplicationContext(), CapabilitiesDatabase.class).allowMainThreadQueries().build();
    }

    public static synchronized CapabilitiesDatabase getInstance(Context context) {
        if (sInstance == null) {
            Log.d(TAG, "Build Capabilities Database");
            long serialNumberForUser = 0;
            UserManager userManager = (UserManager) context.getSystemService(UserManager.class);
            UserHandle userHandleMyUserHandle = Process.myUserHandle();
            if (userManager != null && userHandleMyUserHandle != null) {
                serialNumberForUser = userManager.getSerialNumberForUser(userHandleMyUserHandle);
            }
            sInstance = (CapabilitiesDatabase) Room.databaseBuilder(context.getApplicationContext(), CapabilitiesDatabase.class, "identity_capability_database_" + String.valueOf(7) + "_" + String.valueOf(serialNumberForUser)).fallbackToDestructiveMigration().build();
        }
        return sInstance;
    }
}
