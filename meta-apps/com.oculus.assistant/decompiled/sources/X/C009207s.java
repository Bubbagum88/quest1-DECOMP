package X;

import android.view.ContentInfo;
import android.view.View;

/* renamed from: X.07s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C009207s {
    public static AnonymousClass071 A00(View view, AnonymousClass071 anonymousClass071) {
        ContentInfo A01 = anonymousClass071.A01();
        ContentInfo performReceiveContent = view.performReceiveContent(A01);
        if (performReceiveContent == null) {
            return null;
        }
        return performReceiveContent != A01 ? AnonymousClass071.A00(performReceiveContent) : anonymousClass071;
    }

    public static String[] A01(View view) {
        return view.getReceiveContentMimeTypes();
    }
}
