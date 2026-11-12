package com.facebook.quicklog.reliability;

import X.AnonymousClass000;
import X.C12060fs;
import X.C51682dq;
import com.facebook.quicklog.PointEditor;

/* loaded from: classes.dex */
public final class UserFlowJSI {
    public static final C51682dq Companion = new C51682dq();
    public final UserFlowLogger userFlowLogger;

    public UserFlowJSI(UserFlowLogger userFlowLogger) {
        C12060fs.A0P(userFlowLogger, 0);
        this.userFlowLogger = userFlowLogger;
    }

    public static final int extractInstanceId(long j) {
        return AnonymousClass000.A04(j);
    }

    public final void userFlowAddAnnotation(int i, int i2, String str, String str2) {
        this.userFlowLogger.flowAnnotate(this.userFlowLogger.generateFlowId(i, i2), str, str2);
    }

    public final void userFlowEndCancel(int i, int i2, String str) {
        this.userFlowLogger.flowEndCancel(this.userFlowLogger.generateFlowId(i, i2), str);
    }

    public final void userFlowEndFail(int i, int i2, String str, String str2) {
        this.userFlowLogger.flowEndFail(this.userFlowLogger.generateFlowId(i, i2), str, str2);
    }

    public final void userFlowEndSuccess(int i, int i2) {
        this.userFlowLogger.flowEndSuccess(this.userFlowLogger.generateFlowId(i, i2));
    }

    public final int userFlowGetNextInstanceKey(int i) {
        return AnonymousClass000.A04(this.userFlowLogger.generateNewFlowId(i));
    }

    public final void userFlowMarkPoint(int i, int i2, String str) {
        this.userFlowLogger.flowMarkPoint(this.userFlowLogger.generateFlowId(i, i2), str);
    }

    public final PointEditor userFlowPointEditor(int i, int i2, String str) {
        PointEditor pointEditorMarkPointWithEditor = this.userFlowLogger.markPointWithEditor(this.userFlowLogger.generateFlowId(i, i2), str);
        C12060fs.A0L(pointEditorMarkPointWithEditor);
        return pointEditorMarkPointWithEditor;
    }

    public final void userFlowStart(int i, int i2, String str, boolean z) {
        C12060fs.A0P(str, 2);
        this.userFlowLogger.flowStart(this.userFlowLogger.generateFlowId(i, i2), new UserFlowConfig(str, z));
    }

    public final void userFlowStartIfNotOngoing(int i, int i2, String str, boolean z) {
        C12060fs.A0P(str, 2);
        this.userFlowLogger.flowStartIfNotOngoing(this.userFlowLogger.generateFlowId(i, i2), new UserFlowConfig(str, z));
    }

    public final void userFlowAddAnnotation(int i, int i2, String str, boolean z) {
        this.userFlowLogger.flowAnnotate(this.userFlowLogger.generateFlowId(i, i2), str, z);
    }
}
