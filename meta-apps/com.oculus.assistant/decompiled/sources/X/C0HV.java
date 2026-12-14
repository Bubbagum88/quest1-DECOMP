package X;

/* renamed from: X.0HV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HV {
    public static String A00(Integer num) {
        if (num == null) {
            return "UNKNOWN";
        }
        int intValue = num.intValue();
        return intValue != 0 ? intValue != 1 ? intValue != 2 ? intValue != 3 ? intValue != 4 ? intValue == 5 ? "PREPARING_NEXT_TURN" : "UNKNOWN" : "RESPONDING" : "PROCESSING" : "LISTENING_REQUIRES_ANSWER" : "LISTENING" : "IDLE";
    }
}
