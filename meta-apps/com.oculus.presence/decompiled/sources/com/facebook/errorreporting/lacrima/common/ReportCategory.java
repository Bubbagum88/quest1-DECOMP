package com.facebook.errorreporting.lacrima.common;

/* loaded from: classes.dex */
public enum ReportCategory {
    CRITICAL_REPORT("critical_"),
    LARGE_REPORT("large_");

    public String prefix;

    ReportCategory(String str) {
        this.prefix = str;
    }

    public String getPrefix() {
        return this.prefix;
    }
}
