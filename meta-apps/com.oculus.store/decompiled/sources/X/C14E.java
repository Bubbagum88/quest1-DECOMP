package X;

import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;

/* renamed from: X.14E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C14E {
    public static C14P A00;
    public static List A01;
    public static Executor A02;
    public static final C14P A03;

    static {
        C14F c14f = new C14F();
        A03 = c14f;
        A00 = c14f;
        A02 = Executors.newSingleThreadExecutor();
        A01 = new ArrayList();
    }
}
