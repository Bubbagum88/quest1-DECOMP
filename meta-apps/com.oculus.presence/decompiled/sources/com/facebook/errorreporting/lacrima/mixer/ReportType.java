package com.facebook.errorreporting.lacrima.mixer;

/* loaded from: classes.dex */
public enum ReportType {
    ANR("anr"),
    JAVA_CRASH("java"),
    JAVASCRIPT("javascript"),
    NATIVE_CRASH("native"),
    SOFT_ERROR("soft_error"),
    UNEXPLAINED_APP_DEATH("unexplained"),
    BUG_REPORT("bug_report");

    public String name;

    ReportType(String str) {
        this.name = str;
    }

    public String getName() {
        return this.name;
    }
}
