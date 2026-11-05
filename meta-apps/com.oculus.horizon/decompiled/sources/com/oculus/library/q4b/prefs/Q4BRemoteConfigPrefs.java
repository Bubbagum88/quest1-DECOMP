package com.oculus.library.q4b.prefs;

import android.content.Context;
import android.content.SharedPreferences;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000 \u00102\u00020\u0001:\u0001\u0010B\u000f\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\u0007\u001a\u0004\u0018\u00010\bJ\u0006\u0010\t\u001a\u00020\bJ\u000e\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\rJ\u000e\u0010\u000e\u001a\u00020\u000b2\u0006\u0010\u000f\u001a\u00020\bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0011"}, d2 = {"Lcom/oculus/library/q4b/prefs/Q4BRemoteConfigPrefs;", "", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "prefs", "Landroid/content/SharedPreferences;", "getRemoteConfigStatus", "", "getRemoteConfigVersion", "setConfigStatus", "", "status", "Lcom/oculus/library/q4b/constants/Constants$Status;", "storeRemoteConfigVersion", "version", "Companion", "fbandroid.java.com.oculus.library.q4b.prefs.prefs"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class Q4BRemoteConfigPrefs {

    @NotNull
    public static final String KEY_REMOTE_CONFIG_STATUS = "remote_config_status_str";

    @NotNull
    public static final String KEY_REMOTE_CONFIG_VERSION = "remote_config_version_str";

    @NotNull
    public static final String PREF_NAME = "Q4BRemoteConfigPrefs";

    @NotNull
    public Context context;

    @NotNull
    public SharedPreferences prefs;
}
