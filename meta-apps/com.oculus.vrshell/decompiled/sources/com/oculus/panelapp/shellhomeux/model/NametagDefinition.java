package com.oculus.panelapp.shellhomeux.model;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class NametagDefinition {
    public int mAliasIcon;
    public String mAliasText;
    public String mContent;
    public String mHandleText;
    public boolean mIsCasting;
    public boolean mPassthroughVisible;
    public long mUserId;

    @DoNotStrip
    public NametagDefinition(String str, String str2, boolean z, boolean z2, int i, long j, String str3) {
        this.mAliasText = str == null ? "" : str;
        this.mHandleText = str2 == null ? "" : str2;
        this.mIsCasting = z;
        this.mPassthroughVisible = z2;
        this.mAliasIcon = i;
        this.mUserId = j;
        this.mContent = str3 == null ? "nametag" : str3;
    }
}
