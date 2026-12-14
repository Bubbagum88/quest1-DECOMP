package X;

/* renamed from: X.0Sx, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0Sx {
    public static boolean A00;
    public static C0Sx A01;

    public static void A00() {
        if (A01 == null) {
            try {
                Class.forName("com.facebook.assistant.clientplatform.logger.assistantfederatedanalyticslogger.AssistantFederatedAnalyticsLogger");
                A01 = new C0Sx(true);
            } catch (ClassNotFoundException unused) {
                A01 = new C0Sx(false);
            }
        }
    }

    public C0Sx(boolean z) {
        A00 = z;
    }
}
