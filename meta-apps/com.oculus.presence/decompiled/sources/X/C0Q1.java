package X;

import android.net.Uri;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.0Q1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Q1 {
    public static final Uri A00;
    public static final Uri A01;
    public static final Uri A02;

    static {
        Uri A002 = C01460si.A00("content://com.facebook.katana.ClientMessagePushDedupInfoProvider/mutestatus");
        Intrinsics.A01(A002);
        A01 = A002;
        Uri A003 = C01460si.A00("content://com.facebook.wakizashi.ClientMessagePushDedupInfoProvider/mutestatus");
        Intrinsics.A01(A003);
        A00 = A003;
        Uri A004 = C01460si.A00("content://com.facebook.orca.ClientMessagePushDedupInfoProvider/mutestatus");
        Intrinsics.A01(A004);
        A02 = A004;
    }
}
