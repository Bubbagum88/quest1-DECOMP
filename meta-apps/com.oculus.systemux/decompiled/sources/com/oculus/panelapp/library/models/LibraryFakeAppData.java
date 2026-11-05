package com.oculus.panelapp.library.models;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.systemuxconfig.PolicyApp;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryFakeAppData {
    private final int mAppIconDrawable;
    private final int mAppTileDrawable;
    private final String mName;
    private final PolicyApp mPolicyApp;
    private final int mText;

    public LibraryFakeAppData(PolicyApp policyApp, String str, int i, int i2, int i3) {
        this.mAppTileDrawable = i2;
        this.mAppIconDrawable = i3;
        this.mText = i;
        this.mName = str;
        this.mPolicyApp = policyApp;
    }

    public int getDrawableLibrary() {
        return this.mAppTileDrawable;
    }

    public int getAppIconDrawable() {
        return this.mAppIconDrawable;
    }

    public int getText() {
        return this.mText;
    }

    public String getName() {
        return this.mName;
    }

    public PolicyApp getPolicyApp() {
        return this.mPolicyApp;
    }
}
