package X;

import android.view.ContentInfo;
import android.view.View;

/* renamed from: X.08S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08S {
    public static C07a A00(View view, C07a c07a) {
        ContentInfo A01 = c07a.A01();
        ContentInfo performReceiveContent = view.performReceiveContent(A01);
        if (performReceiveContent == null) {
            return null;
        }
        return performReceiveContent != A01 ? C07a.A00(performReceiveContent) : c07a;
    }

    public static String[] A01(View view) {
        return view.getReceiveContentMimeTypes();
    }
}
