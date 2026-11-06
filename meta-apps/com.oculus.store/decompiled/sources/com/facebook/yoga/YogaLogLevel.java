package com.facebook.yoga;

import X.C12770hQ;
import X.C46432Kw;
import X.InterfaceC06680Rs;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes.dex */
public final class YogaLogLevel {
    public static final /* synthetic */ InterfaceC06680Rs $ENTRIES;
    public static final /* synthetic */ YogaLogLevel[] $VALUES;
    public static final C46432Kw Companion;
    public static final YogaLogLevel DEBUG;
    public static final YogaLogLevel ERROR;
    public static final YogaLogLevel FATAL;
    public static final YogaLogLevel INFO;
    public static final YogaLogLevel VERBOSE;
    public static final YogaLogLevel WARN;
    public final int intValue;

    static {
        YogaLogLevel yogaLogLevel = new YogaLogLevel("ERROR", 0, 0);
        ERROR = yogaLogLevel;
        YogaLogLevel yogaLogLevel2 = new YogaLogLevel("WARN", 1, 1);
        WARN = yogaLogLevel2;
        YogaLogLevel yogaLogLevel3 = new YogaLogLevel("INFO", 2, 2);
        INFO = yogaLogLevel3;
        YogaLogLevel yogaLogLevel4 = new YogaLogLevel("DEBUG", 3, 3);
        DEBUG = yogaLogLevel4;
        YogaLogLevel yogaLogLevel5 = new YogaLogLevel("VERBOSE", 4, 4);
        VERBOSE = yogaLogLevel5;
        YogaLogLevel yogaLogLevel6 = new YogaLogLevel("FATAL", 5, 5);
        FATAL = yogaLogLevel6;
        YogaLogLevel[] yogaLogLevelArr = {yogaLogLevel, yogaLogLevel2, yogaLogLevel3, yogaLogLevel4, yogaLogLevel5, yogaLogLevel6};
        $VALUES = yogaLogLevelArr;
        $ENTRIES = C12770hQ.A00(yogaLogLevelArr);
        Companion = new C46432Kw();
    }

    public YogaLogLevel(String str, int i, int i2) {
        this.intValue = i2;
    }

    public static final YogaLogLevel fromInt(int i) {
        return Companion.fromInt(i);
    }

    public static YogaLogLevel valueOf(String str) {
        return (YogaLogLevel) Enum.valueOf(YogaLogLevel.class, str);
    }

    public static YogaLogLevel[] values() {
        return (YogaLogLevel[]) $VALUES.clone();
    }
}
