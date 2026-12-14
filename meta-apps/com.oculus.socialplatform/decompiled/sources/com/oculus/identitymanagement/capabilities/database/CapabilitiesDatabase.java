package com.oculus.identitymanagement.capabilities.database;

import android.content.Context;
import android.os.Process;
import android.os.UserHandle;
import android.os.UserManager;
import androidx.annotation.VisibleForTesting;
import androidx.room.Database;
import kotlin.AbstractC10882mR;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C2mM;

@Database(entities = {Account.class, ActiveUser.class, Application.class, AccountApplicationCapability.class, AccountCapability.class, Capability.class, CapabilityTag.class}, exportSchema = false, version = 7)
/* loaded from: classes2.dex */
public abstract class CapabilitiesDatabase extends AbstractC10882mR {
    public static final String TAG = "CapabilitiesDatabase";
    public static final int VERSION = 7;
    public static CapabilitiesDatabase sInstance;

    public abstract AccountDao account();

    public abstract AccountApplicationCapabilityDao accountApplicationCapabilities();

    public abstract AccountCapabilityDao accountCapabilities();

    public abstract ActiveUserDao activeUser();

    public abstract ApplicationDao application();

    public abstract CapabilityDao capability();

    public abstract CapabilityTagDao capabilityTag();

    public static synchronized CapabilitiesDatabase getInstance(Context context) {
        CapabilitiesDatabase capabilitiesDatabase;
        synchronized (CapabilitiesDatabase.class) {
            capabilitiesDatabase = sInstance;
            if (capabilitiesDatabase == null) {
                long j = 0;
                UserManager userManager = (UserManager) context.getSystemService(UserManager.class);
                UserHandle myUserHandle = Process.myUserHandle();
                if (userManager != null && myUserHandle != null) {
                    j = userManager.getSerialNumberForUser(myUserHandle);
                }
                String A0E = C03K.A0E("identity_capability_database_", String.valueOf(7), "_", String.valueOf(j));
                Context applicationContext = context.getApplicationContext();
                if (A0E == null || A0E.trim().length() == 0) {
                    throw AnonymousClass001.A0M("Cannot build a database with null or empty name. If you are trying to create an in memory database, use Room.inMemoryDatabaseBuilder");
                }
                C2mM c2mM = new C2mM(applicationContext, CapabilitiesDatabase.class, A0E);
                c2mM.A06 = false;
                c2mM.A04 = true;
                capabilitiesDatabase = (CapabilitiesDatabase) c2mM.A00();
                sInstance = capabilitiesDatabase;
            }
        }
        return capabilitiesDatabase;
    }

    @VisibleForTesting
    public static void switchToInMemory(Context context) {
        C2mM c2mM = new C2mM(context.getApplicationContext(), CapabilitiesDatabase.class, null);
        c2mM.A05 = true;
        sInstance = (CapabilitiesDatabase) c2mM.A00();
    }
}
