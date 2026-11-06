package X;

import android.view.ContentInfo;
import android.view.OnReceiveContentListener;
import android.view.View;

/* renamed from: X.2LJ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2LJ {
    public static C37641qC A00(View view, C37641qC c37641qC) {
        ContentInfo contentInfoA01 = c37641qC.A01();
        ContentInfo contentInfoPerformReceiveContent = view.performReceiveContent(contentInfoA01);
        if (contentInfoPerformReceiveContent == null) {
            return null;
        }
        return contentInfoPerformReceiveContent != contentInfoA01 ? C37641qC.A00(contentInfoPerformReceiveContent) : c37641qC;
    }

    public static void A01(View view, final C2QG c2qg, String[] strArr) {
        view.setOnReceiveContentListener(strArr, c2qg == null ? null : new OnReceiveContentListener(c2qg) { // from class: X.2Lp
            public final C2QG A00;

            {
                this.A00 = c2qg;
            }

            @Override // android.view.OnReceiveContentListener
            public final ContentInfo onReceiveContent(View view2, ContentInfo contentInfo) {
                C37641qC c37641qCA00 = C37641qC.A00(contentInfo);
                C37641qC c37641qCAGT = this.A00.AGT(view2, c37641qCA00);
                if (c37641qCAGT == null) {
                    return null;
                }
                return c37641qCAGT != c37641qCA00 ? c37641qCAGT.A01() : contentInfo;
            }
        });
    }

    public static String[] A02(View view) {
        return view.getReceiveContentMimeTypes();
    }
}
