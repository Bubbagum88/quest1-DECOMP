package kotlin;

import java.io.PrintStream;

/* renamed from: X.1wx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09731wx {
    public static void A00(String str, Integer num) {
        String str2;
        String string = Thread.currentThread().getStackTrace()[2].toString();
        PrintStream printStream = System.err;
        switch (num.intValue()) {
            case 1:
                str2 = "DEBUG";
                break;
            case 2:
                str2 = "INFO";
                break;
            case 3:
                str2 = "WARN";
                break;
            default:
                str2 = "ERROR";
                break;
        }
        printStream.println(C003303x.A0D(str2, ": ", string, " : ", str));
    }
}
