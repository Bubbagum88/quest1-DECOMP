package kotlin;

import java.util.Arrays;

/* loaded from: classes.dex */
public final class QQ {
    public static void A00(int i, Object obj) {
        if (obj == null) {
            String A0G = AnonymousClass00.A0G(Integer.toString(i), AnonymousClass00.A0M("param at index = "));
            StackTraceElement stackTraceElement = Thread.currentThread().getStackTrace()[4];
            String className = stackTraceElement.getClassName();
            String methodName = stackTraceElement.getMethodName();
            StringBuilder A0N = AnonymousClass00.A0N("Parameter specified as non-null is null: method ");
            A0N.append(className);
            A0N.append(".");
            A0N.append(methodName);
            A0N.append(", parameter ");
            NullPointerException A0B = AnonymousClass00.A0B(AnonymousClass00.A0G(A0G, A0N));
            A02(A0B);
            throw A0B;
        }
    }

    public static void A01(Object obj) {
        if (obj == null) {
            NullPointerException A0B = AnonymousClass00.A0B(AnonymousClass00.A0G(" must not be null", AnonymousClass00.A0M("INVOKE_RETURN")));
            A02(A0B);
            throw A0B;
        }
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Throwable;>(TT;)TT; */
    public static void A02(Throwable th) {
        String name = QQ.class.getName();
        StackTraceElement[] stackTrace = th.getStackTrace();
        int length = stackTrace.length;
        int i = -1;
        for (int i2 = 0; i2 < length; i2++) {
            if (name.equals(stackTrace[i2].getClassName())) {
                i = i2;
            }
        }
        th.setStackTrace((StackTraceElement[]) Arrays.copyOfRange(stackTrace, i + 1, length));
    }
}
