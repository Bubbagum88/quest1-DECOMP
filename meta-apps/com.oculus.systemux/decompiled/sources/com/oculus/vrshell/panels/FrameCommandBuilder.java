package com.oculus.vrshell.panels;

import com.oculus.panelapp.profile.SocialBundleConstants;

/* loaded from: classes.dex */
public class FrameCommandBuilder {
    private StringBuilder mBuilder = new StringBuilder();

    public FrameCommandBuilder(String str) {
        this.mBuilder.append(str);
    }

    public String build() {
        return this.mBuilder.toString();
    }

    public FrameCommandBuilder stringArg(String str) {
        this.mBuilder.append(' ');
        this.mBuilder.append(str);
        return this;
    }

    public FrameCommandBuilder intArg(int i) {
        this.mBuilder.append(' ');
        this.mBuilder.append(i);
        return this;
    }

    public FrameCommandBuilder floatArg(float f) {
        this.mBuilder.append(' ');
        this.mBuilder.append(f);
        return this;
    }

    public FrameCommandBuilder doubleArg(double d) {
        this.mBuilder.append(' ');
        this.mBuilder.append(d);
        return this;
    }

    public FrameCommandBuilder booleanArg(Boolean bool) {
        this.mBuilder.append(' ');
        this.mBuilder.append(bool.booleanValue() ? SocialBundleConstants.FB_UPSELL_MUST_INTERACT : "false");
        return this;
    }
}
