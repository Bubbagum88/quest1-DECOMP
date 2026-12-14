package com.facebook.rldrive.api;

import X.C02940Rv;
import X.C0R7;
import X.C0S9;
import X.C11470v8;
import com.facebook.jni.HybridData;
import com.facebook.rldrive.RlDrive;
import java.util.List;

/* loaded from: classes2.dex */
public final class SmartKeyboardApi {
    public static final C11470v8 Companion = new Object() { // from class: X.0v8
    };
    public final String accountId;
    public final HybridData mHybridData;

    public static /* synthetic */ void getMHybridData$annotations() {
    }

    private final native List getTopContactNamesByPrefixNative(String str, String str2, int i);

    private final native HybridData initHybrid(RlDrive rlDrive);

    private final native void insertContactNative(String str, String str2, String str3);

    private final native boolean nameClickedNative(String str, String str2);

    private final native boolean nameMatchedNative(String str, String str2);

    public final List getTopContactNamesByPrefix(String str, int i) {
        C02940Rv.A07(str, 0);
        return getTopContactNamesByPrefixNative(this.accountId, str, i);
    }

    public final boolean nameClicked(String str) {
        C02940Rv.A07(str, 0);
        return nameClickedNative(this.accountId, str);
    }

    public final boolean nameMatched(String str) {
        C02940Rv.A07(str, 0);
        return nameMatchedNative(this.accountId, str);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0v8] */
    static {
        C0R7.A05("rldrive_smart_keyboard_api_jni");
    }

    public SmartKeyboardApi(RlDrive rlDrive, String str) {
        C0S9.A1B(rlDrive, str);
        this.accountId = str;
        this.mHybridData = initHybrid(rlDrive);
    }

    public final String getAccountId() {
        return this.accountId;
    }

    public final void insertContact(String str, String str2) {
        C02940Rv.A08(str, str2);
        insertContactNative(this.accountId, str, str2);
    }
}
