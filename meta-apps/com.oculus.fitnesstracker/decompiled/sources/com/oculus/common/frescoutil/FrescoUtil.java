package com.oculus.common.frescoutil;

import X.C05730dh;
import X.C06910gm;
import X.C08270kQ;
import X.C0U6;
import X.C10870rT;
import X.C143812o;
import X.InterfaceC08280ll;
import android.content.Context;
import android.net.Uri;
import android.view.View;
import android.widget.ImageView;
import com.facebook.react.uimanager.BaseViewManager;

/* loaded from: classes2.dex */
public final class FrescoUtil {
    public static final Companion Companion = new Companion();

    public final class Companion {
        public final void show(Context context, ImageView imageView, String str, int i, int i2, InterfaceC08280ll interfaceC08280ll, C143812o c143812o) {
            C06910gm.A1D(context, imageView);
            if (str != null) {
                FrescoUtil.Companion.show(context, imageView, C05730dh.A00(str), i, i2, interfaceC08280ll, c143812o);
            } else {
                C08270kQ.A00();
            }
            throw null;
        }

        public static /* synthetic */ void show$default(Companion companion, Context context, ImageView imageView, Uri uri, int i, int i2, InterfaceC08280ll interfaceC08280ll, C143812o c143812o, int i3, Object obj) {
            if ((i3 & 32) != 0) {
                interfaceC08280ll = null;
            }
            if ((i3 & 64) != 0) {
                c143812o = null;
            }
            companion.show(context, imageView, uri, i, i2, interfaceC08280ll, c143812o);
            throw null;
        }

        public final void clear(Context context, View view) {
            C06910gm.A1D(context, view);
            C08270kQ.A00();
            throw null;
        }

        public /* synthetic */ Companion(C0U6 c0u6) {
        }

        public Companion() {
        }

        public final void show(Context context, ImageView imageView, Uri uri, int i, int i2, InterfaceC08280ll interfaceC08280ll, C143812o c143812o) {
            C06910gm.A1D(context, imageView);
            if (i2 > 0 && i > 0) {
                new C10870rT(null, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, i2, i, 12);
            }
            C08270kQ.A00();
            throw null;
        }

        public static /* synthetic */ void show$default(Companion companion, Context context, ImageView imageView, String str, int i, int i2, InterfaceC08280ll interfaceC08280ll, C143812o c143812o, int i3, Object obj) {
            if ((i3 & 32) != 0) {
                interfaceC08280ll = null;
            }
            if ((i3 & 64) != 0) {
                c143812o = null;
            }
            companion.show(context, imageView, str, i, i2, interfaceC08280ll, c143812o);
            throw null;
        }
    }
}
