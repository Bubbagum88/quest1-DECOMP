package com.oculus.vrshell.panels;

import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class FrameCommandBuilder {
    public StringBuilder mBuilder;

    public FrameCommandBuilder booleanArg(Boolean bool) {
        StringBuilder sb = this.mBuilder;
        sb.append(' ');
        sb.append(bool.booleanValue() ? "true" : "false");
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
        StringBuilder A0g = AnonymousClass001.A0g();
        this.mBuilder = A0g;
        A0g.append(str);
    }
}
