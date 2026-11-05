package com.oculus.identitymanagement.capabilities.database;

import androidx.room.Database;
import kotlin.AnonymousClass295;

@Database(entities = {Account.class, ActiveUser.class, Application.class, AccountApplicationCapability.class, AccountCapability.class, Capability.class, CapabilityTag.class}, exportSchema = false, version = 7)
/* loaded from: classes2.dex */
public abstract class CapabilitiesDatabase extends AnonymousClass295 {
    public static final String TAG = "CapabilitiesDatabase";
    public static final int VERSION = 7;
    public static CapabilitiesDatabase sInstance;
}
