package com.oculus.vrshell.panels;

import X.AnonymousClass000;
import com.facebook.hermes.intl.Constants;

/* loaded from: classes.dex */
public class FrameCommandBuilder {
    public StringBuilder mBuilder;

    public FrameCommandBuilder booleanArg(Boolean bool) {
        StringBuilder sb = this.mBuilder;
        sb.append(' ');
        sb.append(bool.booleanValue() ? "true" : Constants.CASEFIRST_FALSE);
        return this;
    }

    public String build() {
        return this.mBuilder.toString();
    }

    public FrameCommandBuilder doubleArg(double d) {
        StringBuilder sb = this.mBuilder;
        sb.append(' ');
        sb.append(d);
        return this;
    }

    public FrameCommandBuilder floatArg(float f) {
        StringBuilder sb = this.mBuilder;
        sb.append(' ');
        sb.append(f);
        return this;
    }

    public FrameCommandBuilder intArg(int i) {
        StringBuilder sb = this.mBuilder;
        sb.append(' ');
        sb.append(i);
        return this;
    }

    public FrameCommandBuilder stringArg(String str) {
        StringBuilder sb = this.mBuilder;
        sb.append(' ');
        sb.append(str);
        return this;
    }

    public FrameCommandBuilder(String str) {
        StringBuilder A0e = AnonymousClass000.A0e();
        this.mBuilder = A0e;
        A0e.append(str);
    }
}
