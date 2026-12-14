package com.oculus.common.frescoutil;

import android.content.Context;
import android.content.res.Resources;
import android.net.Uri;
import android.view.View;
import android.widget.ImageView;
import kotlin.C07961lJ;
import kotlin.C13212ub;
import kotlin.C13492vc;
import kotlin.C13502vd;
import kotlin.C13832wc;
import kotlin.C13842wd;
import kotlin.C13912wl;
import kotlin.C16T;
import kotlin.C2PO;
import kotlin.C2wG;
import kotlin.C2wL;
import kotlin.C2wP;
import kotlin.C2wT;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0004"}, d2 = {"Lcom/oculus/common/frescoutil/FrescoUtil;", "", "()V", "Companion", "arvr.apps.SystemUX.Common.FrescoUtil.java.com.oculus.common.frescoutil.frescoutil"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class FrescoUtil {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0016\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bJH\u0010\t\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\f2\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u000e2\n\b\u0002\u0010\u0010\u001a\u0004\u0018\u00010\u00112\n\b\u0002\u0010\u0012\u001a\u0004\u0018\u00010\u0013JH\u0010\t\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\u00142\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u000e2\n\b\u0002\u0010\u0010\u001a\u0004\u0018\u00010\u00112\n\b\u0002\u0010\u0012\u001a\u0004\u0018\u00010\u0013¨\u0006\u0015"}, d2 = {"Lcom/oculus/common/frescoutil/FrescoUtil$Companion;", "", "()V", "clear", "", "context", "Landroid/content/Context;", "view", "Landroid/view/View;", "show", "Landroid/widget/ImageView;", "uri", "Landroid/net/Uri;", "heightPx", "", "widthPx", "imageListener", "Lcom/facebook/fresco/vito/listener/ImageListener;", "customImageOptions", "Lcom/facebook/fresco/vito/options/ImageOptions;", "", "arvr.apps.SystemUX.Common.FrescoUtil.java.com.oculus.common.frescoutil.frescoutil"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public static /* synthetic */ void show$default(Companion companion, Context context, ImageView imageView, Uri uri, int i, int i2, C2wG c2wG, C13832wc c13832wc, int i3, Object obj) {
            if ((i3 & 32) != 0) {
                c2wG = null;
            }
            if ((i3 & 64) != 0) {
                c13832wc = null;
            }
            companion.show(context, imageView, uri, i, i2, c2wG, c13832wc);
        }

        public /* synthetic */ Companion(C07961lJ c07961lJ) {
        }

        public final void clear(@NotNull Context context, @NotNull View view) {
            C2PO.A0N(context, view);
            C2wP.A00(context, view);
        }

        public final void show(@NotNull Context context, @NotNull ImageView imageView, @Nullable Uri uri, int i, int i2, @Nullable C2wG c2wG, @Nullable C13832wc c13832wc) {
            C2PO.A0N(context, imageView);
            if (c13832wc == null) {
                c13832wc = C13832wc.A0L;
            }
            C13842wd c13842wd = new C13842wd(c13832wc);
            ((C2wT) c13842wd).A06 = (i2 <= 0 || i <= 0) ? null : new C13212ub(i2, i);
            C13832wc c13832wc2 = new C13832wc(c13842wd);
            if (uri == null) {
                C2wP.A00(context, imageView);
                return;
            }
            C13492vc A01 = C13912wl.A01();
            Resources resources = context.getResources();
            C2PO.A0E(resources);
            C2wL.A00(imageView, A01.A00(resources, c13832wc2, new C13502vd(uri)), c2wG, context);
        }

        public Companion() {
        }

        public static /* synthetic */ void show$default(Companion companion, Context context, ImageView imageView, String str, int i, int i2, C2wG c2wG, C13832wc c13832wc, int i3, Object obj) {
            if ((i3 & 32) != 0) {
                c2wG = null;
            }
            if ((i3 & 64) != 0) {
                c13832wc = null;
            }
            companion.show(context, imageView, str, i, i2, c2wG, c13832wc);
        }

        public final void show(@NotNull Context context, @NotNull ImageView imageView, @Nullable String str, int i, int i2, @Nullable C2wG c2wG, @Nullable C13832wc c13832wc) {
            C2PO.A0N(context, imageView);
            if (str != null) {
                FrescoUtil.INSTANCE.show(context, imageView, C16T.A00(str), i, i2, c2wG, c13832wc);
            } else {
                C2wP.A00(context, imageView);
            }
        }
    }
}
