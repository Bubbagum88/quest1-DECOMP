package com.facebook.errorreporting.lacrima.common.asl;

import X.AnonymousClass003;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes.dex */
public final class LogFileState {
    public static final /* synthetic */ LogFileState[] $VALUES;
    public static final LogFileState ANR;
    public static final LogFileState ANR_AM_CONFIRMED;
    public static final LogFileState ANR_AM_CONFIRMED_MT_UNBLOCKED;
    public static final LogFileState ANR_AM_EXPIRED;
    public static final LogFileState ANR_MT_UNBLOCKED;
    public static final LogFileState ANR_RECOVERED;
    public static final LogFileState ANR_SIGQUIT;
    public static final LogFileState ANR_SIGQUIT_NATIVE;
    public static final LogFileState APPSTATELOGGER_CRASH;
    public static final LogFileState INITIAL;
    public static final LogFileState JAVA_CRASH;
    public static final LogFileState JAVA_EXIT;
    public static final LogFileState JAVA_EXIT_WITH_USER_KNOWLEDGE_AND_CONSENT_NOT_A_FAD;
    public static final LogFileState NATIVE_CRASH_OTHER;
    public static final LogFileState NATIVE_CRASH_SIGABRT;
    public static final LogFileState NATIVE_CRASH_SIGALRM;
    public static final LogFileState NATIVE_CRASH_SIGBUS;
    public static final LogFileState NATIVE_CRASH_SIGFPE;
    public static final LogFileState NATIVE_CRASH_SIGHUP;
    public static final LogFileState NATIVE_CRASH_SIGILL;
    public static final LogFileState NATIVE_CRASH_SIGINT;
    public static final LogFileState NATIVE_CRASH_SIGIO;
    public static final LogFileState NATIVE_CRASH_SIGPROF;
    public static final LogFileState NATIVE_CRASH_SIGPWR;
    public static final LogFileState NATIVE_CRASH_SIGSEGV;
    public static final LogFileState NATIVE_CRASH_SIGSTKFLT;
    public static final LogFileState NATIVE_CRASH_SIGSYS;
    public static final LogFileState NATIVE_CRASH_SIGTERM;
    public static final LogFileState NATIVE_CRASH_SIGTRAP;
    public static final LogFileState NATIVE_CRASH_SIGUSR2;
    public static final LogFileState NATIVE_CRASH_SIGVTALRM;
    public static final LogFileState NATIVE_CRASH_SIGXCPU;
    public static final LogFileState NATIVE_CRASH_SIGXFSZ;
    public static final LogFileState NATIVE_EXIT;
    public static final LogFileState NO_STATUS;
    public static final LogFileState PREALLOCATED_OOME;
    public static final LogFileState SELF_SIGKILL;
    public static final LogFileState SELF_SIGSTOP;
    public CrashType mCrashType;
    public final String mStringValue;
    public final char mSymbol;

    static {
        CrashType crashType = CrashType.NONE;
        LogFileState A0I = AnonymousClass003.A0I(crashType, "NO_STATUS", "No status", '0', 0);
        NO_STATUS = A0I;
        LogFileState A0I2 = AnonymousClass003.A0I(crashType, "INITIAL", "Initial", 'i', 1);
        INITIAL = A0I2;
        CrashType crashType2 = CrashType.JAVA;
        LogFileState A0I3 = AnonymousClass003.A0I(crashType2, "JAVA_CRASH", "JavaCrash", 'j', 2);
        JAVA_CRASH = A0I3;
        CrashType crashType3 = CrashType.NATIVE;
        LogFileState A0I4 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGSEGV", "NativeCrash_SIGSEGV", 's', 3);
        NATIVE_CRASH_SIGSEGV = A0I4;
        LogFileState A0I5 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGABRT", "NativeCrash_SIGABRT", 'a', 4);
        NATIVE_CRASH_SIGABRT = A0I5;
        LogFileState A0I6 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGFPE", "NativeCrash_SIGFPE", 'f', 5);
        NATIVE_CRASH_SIGFPE = A0I6;
        LogFileState A0I7 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGILL", "NativeCrash_SIGILL", 'l', 6);
        NATIVE_CRASH_SIGILL = A0I7;
        LogFileState A0I8 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGBUS", "NativeCrash_SIGBUS", 'b', 7);
        NATIVE_CRASH_SIGBUS = A0I8;
        LogFileState A0I9 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGTRAP", "NativeCrash_SIGTRAP", 'T', 8);
        NATIVE_CRASH_SIGTRAP = A0I9;
        LogFileState A0I10 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGXFSZ", "NativeCrash_SIGXFSZ", 'z', 9);
        NATIVE_CRASH_SIGXFSZ = A0I10;
        LogFileState A0I11 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGXCPU", "NativeCrash_SIGXCPU", 'p', 10);
        NATIVE_CRASH_SIGXCPU = A0I11;
        LogFileState A0I12 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGSYS", "NativeCrash_SIGSYS", 'y', 11);
        NATIVE_CRASH_SIGSYS = A0I12;
        LogFileState A0I13 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGSTKFLT", "NativeCrash_SIGSTKFLT", 'S', 12);
        NATIVE_CRASH_SIGSTKFLT = A0I13;
        LogFileState A0I14 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGHUP", "NativeCrash_SIGHUP", 'h', 13);
        NATIVE_CRASH_SIGHUP = A0I14;
        LogFileState A0I15 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGINT", "NativeCrash_SIGINT", 'I', 14);
        NATIVE_CRASH_SIGINT = A0I15;
        LogFileState A0I16 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGUSR2", "NativeCrash_SIGUSR2", '2', 15);
        NATIVE_CRASH_SIGUSR2 = A0I16;
        LogFileState A0I17 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGALRM", "NativeCrash_SIGALRM", 'L', 16);
        NATIVE_CRASH_SIGALRM = A0I17;
        LogFileState A0I18 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGTERM", "NativeCrash_SIGTERM", 'e', 17);
        NATIVE_CRASH_SIGTERM = A0I18;
        LogFileState A0I19 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGVTALRM", "NativeCrash_SIGVTALRM", 'v', 18);
        NATIVE_CRASH_SIGVTALRM = A0I19;
        LogFileState A0I20 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGPROF", "NativeCrash_SIGPROF", 'P', 19);
        NATIVE_CRASH_SIGPROF = A0I20;
        LogFileState A0I21 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGIO", "NativeCrash_SIGIO", 'o', 20);
        NATIVE_CRASH_SIGIO = A0I21;
        LogFileState A0I22 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_SIGPWR", "NativeCrash_SIGPWR", 'W', 21);
        NATIVE_CRASH_SIGPWR = A0I22;
        LogFileState A0I23 = AnonymousClass003.A0I(crashType3, "NATIVE_CRASH_OTHER", "NativeCrash_Other", 'n', 22);
        NATIVE_CRASH_OTHER = A0I23;
        LogFileState A0I24 = AnonymousClass003.A0I(crashType2, "JAVA_EXIT", "JavaExit", 'x', 23);
        JAVA_EXIT = A0I24;
        LogFileState A0I25 = AnonymousClass003.A0I(crashType2, "JAVA_EXIT_WITH_USER_KNOWLEDGE_AND_CONSENT_NOT_A_FAD", "JavaExitNotAFad", 'N', 24);
        JAVA_EXIT_WITH_USER_KNOWLEDGE_AND_CONSENT_NOT_A_FAD = A0I25;
        LogFileState A0I26 = AnonymousClass003.A0I(crashType3, "NATIVE_EXIT", "NativeExit", 'X', 25);
        NATIVE_EXIT = A0I26;
        LogFileState A0I27 = AnonymousClass003.A0I(crashType3, "SELF_SIGKILL", "SelfSigKill", '9', 26);
        SELF_SIGKILL = A0I27;
        LogFileState A0I28 = AnonymousClass003.A0I(crashType3, "SELF_SIGSTOP", "SelfSigStop", 't', 27);
        SELF_SIGSTOP = A0I28;
        CrashType crashType4 = CrashType.ANR;
        LogFileState logFileState = new LogFileState("ANR", 28, 'r', "ANR", crashType4);
        ANR = logFileState;
        LogFileState A0I29 = AnonymousClass003.A0I(crashType4, "ANR_RECOVERED", "ANRRecovered", 'c', 29);
        ANR_RECOVERED = A0I29;
        LogFileState A0I30 = AnonymousClass003.A0I(crashType4, "ANR_SIGQUIT_NATIVE", "ANR_SIGQUIT", 'Q', 30);
        ANR_SIGQUIT_NATIVE = A0I30;
        LogFileState A0I31 = AnonymousClass003.A0I(crashType4, "ANR_SIGQUIT", "AnrSigquit", 'q', 31);
        ANR_SIGQUIT = A0I31;
        LogFileState A0I32 = AnonymousClass003.A0I(crashType4, "ANR_MT_UNBLOCKED", "AnrMtUnblocked", 'u', 32);
        ANR_MT_UNBLOCKED = A0I32;
        LogFileState A0I33 = AnonymousClass003.A0I(crashType4, "ANR_AM_CONFIRMED", "AnrAmConfirmed", 'R', 33);
        ANR_AM_CONFIRMED = A0I33;
        LogFileState A0I34 = AnonymousClass003.A0I(crashType4, "ANR_AM_CONFIRMED_MT_UNBLOCKED", "AnrAmConfirmedMtUnblocked", 'U', 34);
        ANR_AM_CONFIRMED_MT_UNBLOCKED = A0I34;
        LogFileState A0I35 = AnonymousClass003.A0I(crashType4, "ANR_AM_EXPIRED", "AnrAmExpired", 'm', 35);
        ANR_AM_EXPIRED = A0I35;
        LogFileState A0I36 = AnonymousClass003.A0I(crashType2, "APPSTATELOGGER_CRASH", "AppStateLoggerCrash", 'C', 36);
        APPSTATELOGGER_CRASH = A0I36;
        LogFileState A0I37 = AnonymousClass003.A0I(crashType3, "PREALLOCATED_OOME", "PreallocatedOOME", 'O', 37);
        PREALLOCATED_OOME = A0I37;
        LogFileState[] logFileStateArr = new LogFileState[38];
        System.arraycopy(new LogFileState[]{A0I, A0I2, A0I3, A0I4, A0I5, A0I6, A0I7, A0I8, A0I9, A0I10, A0I11, A0I12, A0I13, A0I14, A0I15, A0I16, A0I17, A0I18, A0I19, A0I20, A0I21, A0I22, A0I23, A0I24, A0I25, A0I26, A0I27}, 0, logFileStateArr, 0, 27);
        System.arraycopy(new LogFileState[]{A0I28, logFileState, A0I29, A0I30, A0I31, A0I32, A0I33, A0I34, A0I35, A0I36, A0I37}, 0, logFileStateArr, 27, 11);
        $VALUES = logFileStateArr;
    }

    public static LogFileState valueOf(String str) {
        return (LogFileState) Enum.valueOf(LogFileState.class, str);
    }

    public static LogFileState[] values() {
        return (LogFileState[]) $VALUES.clone();
    }

    public LogFileState(String str, int i, char c, String str2, CrashType crashType) {
        this.mSymbol = c;
        this.mStringValue = str2;
        this.mCrashType = crashType;
    }

    public CrashType getCrashType() {
        return this.mCrashType;
    }

    public char getSymbol() {
        return this.mSymbol;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.mStringValue;
    }
}
