package kotlin;

import android.view.View;
import android.widget.ImageView;
import com.oculus.systemdialog.DialogProfilePhoto;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000P\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\b\u0010\t\u001a\u00020\nH\u0002J\u0010\u0010\u000b\u001a\u00020\n2\u0006\u0010\f\u001a\u00020\rH\u0002J\u0012\u0010\u000e\u001a\u0004\u0018\u00010\n2\u0006\u0010\u000f\u001a\u00020\rH\u0002J\u0010\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\nH\u0002J\u0010\u0010\u0013\u001a\u00020\u00112\u0006\u0010\f\u001a\u00020\rH\u0007J,\u0010\u0014\u001a\u00020\u00112\u0006\u0010\u0015\u001a\u00020\u00162\b\u0010\u0017\u001a\u0004\u0018\u00010\u00012\b\u0010\u0018\u001a\u0004\u0018\u00010\u00192\u0006\u0010\f\u001a\u00020\rH\u0007J4\u0010\u0014\u001a\u00020\u00112\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\b\u0010\u0017\u001a\u0004\u0018\u00010\u00012\b\u0010\u0018\u001a\u0004\u0018\u00010\u00192\u0006\u0010\f\u001a\u00020\rH\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u0018\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u00068\u0006@\u0006X\u0087\u000e¢\u0006\u0002\n\u0000R\u0018\u0010\b\u001a\b\u0012\u0004\u0012\u00020\u00070\u00068\u0006@\u0006X\u0087\u000e¢\u0006\u0002\n\u0000¨\u0006\u001e"}, d2 = {"Lcom/facebook/fresco/vito/view/impl/VitoViewImpl2;", "", "()V", "onAttachStateChangeListenerCallback", "Landroid/view/View$OnAttachStateChangeListener;", "useSimpleFetchLogic", "Lcom/facebook/common/internal/Supplier;", "", "useVisibilityCallbacks", "createDrawable", "Lcom/facebook/fresco/vito/core/FrescoDrawableInterface;", "ensureDrawableSet", "target", "Landroid/view/View;", "getDrawable", "view", "maybeFetchImage", "", "drawable", "release", "show", "imageRequest", "Lcom/facebook/fresco/vito/core/VitoImageRequest;", "callerContext", "imageListener", "Lcom/facebook/fresco/vito/listener/ImageListener;", DialogProfilePhoto.DIALOG_PROFLE_PHOTO_IMAGE_SRC_KEY, "Lcom/facebook/fresco/vito/source/ImageSource;", "imageOptions", "Lcom/facebook/fresco/vito/options/ImageOptions;", "fbandroid.libraries.fresco.vito.view.src.main.view"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2wL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2wL {

    @JvmField
    @NotNull
    public static C0Nr<Boolean> A01 = C0Ns.A01;

    @JvmField
    @NotNull
    public static C0Nr<Boolean> A00 = C0Ns.A00;

    @NotNull
    public static final View.OnAttachStateChangeListener A02 = new View.OnAttachStateChangeListener() { // from class: X.2wk
        @Override // android.view.View.OnAttachStateChangeListener
        public final void onViewAttachedToWindow(@NotNull View view) {
            C2wQ c2wQ;
            Runnable runnable;
            C2PO.A0K(view, 0);
            Object drawable = view instanceof ImageView ? ((ImageView) view).getDrawable() : view.getBackground();
            if (!(drawable instanceof C2wQ) || (c2wQ = (C2wQ) drawable) == null || (runnable = ((C2wK) c2wQ).A07) == null) {
                return;
            }
            runnable.run();
        }

        @Override // android.view.View.OnAttachStateChangeListener
        public final void onViewDetachedFromWindow(@NotNull View view) {
            C2wQ c2wQ;
            C2PO.A0K(view, 0);
            Object drawable = view instanceof ImageView ? ((ImageView) view).getDrawable() : view.getBackground();
            if (!(drawable instanceof C2wQ) || (c2wQ = (C2wQ) drawable) == null) {
                return;
            }
            C13912wl.A00();
            if (!(c2wQ instanceof C2wK)) {
                throw C1Gc.A0j(c2wQ, "Drawable not supported ");
            }
            C2wK c2wK = (C2wK) c2wQ;
            C2wK.A0E.A01(c2wK);
            C2wR.A00(c2wK);
        }
    };

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v3, types: [X.2wQ] */
    @JvmStatic
    public static final void A00(@NotNull View view, @Nullable final C2vr c2vr, @Nullable final C2wG c2wG, @NotNull final Object obj) {
        Object background;
        final C2wK c2wK;
        Runnable runnable;
        if (view instanceof ImageView) {
            ImageView imageView = (ImageView) view;
            background = imageView.getDrawable();
            if (!(background instanceof C2wQ)) {
                final C2wK c2wK2 = new C2wK(C13912wl.A00().A01);
                Boolean bool = A01.get();
                C2PO.A0E(bool);
                if (AnonymousClass001.A1Y(bool)) {
                    ((C2wR) c2wK2).A00 = new InterfaceC14292xS() { // from class: X.2wp
                        @Override // kotlin.InterfaceC14292xS
                        public final void A6B() {
                        }

                        @Override // kotlin.InterfaceC14292xS
                        public final void A7E(boolean z) {
                            if (z) {
                                Runnable runnable2 = ((C2wK) C2wQ.this).A07;
                                if (runnable2 != null) {
                                    runnable2.run();
                                    return;
                                }
                                return;
                            }
                            C13912wl.A00();
                            C2wQ c2wQ = C2wQ.this;
                            if (!(c2wQ instanceof C2wK)) {
                                throw C1Gc.A0j(c2wQ, "Drawable not supported ");
                            }
                            C2wK c2wK3 = (C2wK) c2wQ;
                            C2wK.A0E.A01(c2wK3);
                            C2wR.A00(c2wK3);
                        }
                    };
                }
                imageView.setScaleType(ImageView.ScaleType.FIT_XY);
                C2PO.A0S(c2wK2, "null cannot be cast to non-null type android.graphics.drawable.Drawable");
                imageView.setImageDrawable(c2wK2);
                c2wK = c2wK2;
            }
            c2wK = (C2wQ) background;
        } else {
            background = view.getBackground();
            if (!(background instanceof C2wQ)) {
                final C2wK c2wK3 = new C2wK(C13912wl.A00().A01);
                Boolean bool2 = A01.get();
                C2PO.A0E(bool2);
                if (AnonymousClass001.A1Y(bool2)) {
                    ((C2wR) c2wK3).A00 = new InterfaceC14292xS() { // from class: X.2wp
                        @Override // kotlin.InterfaceC14292xS
                        public final void A6B() {
                        }

                        @Override // kotlin.InterfaceC14292xS
                        public final void A7E(boolean z) {
                            if (z) {
                                Runnable runnable2 = ((C2wK) C2wQ.this).A07;
                                if (runnable2 != null) {
                                    runnable2.run();
                                    return;
                                }
                                return;
                            }
                            C13912wl.A00();
                            C2wQ c2wQ = C2wQ.this;
                            if (!(c2wQ instanceof C2wK)) {
                                throw C1Gc.A0j(c2wQ, "Drawable not supported ");
                            }
                            C2wK c2wK32 = (C2wK) c2wQ;
                            C2wK.A0E.A01(c2wK32);
                            C2wR.A00(c2wK32);
                        }
                    };
                }
                C2PO.A0S(c2wK3, "null cannot be cast to non-null type android.graphics.drawable.Drawable");
                view.setBackground(c2wK3);
                c2wK = c2wK3;
            }
            c2wK = (C2wQ) background;
        }
        C2wK c2wK4 = c2wK;
        C2vr c2vr2 = c2wK4.A04;
        if (c2vr2 != null && !c2vr2.equals(c2vr)) {
            C13912wl.A00();
            if (!(c2wK instanceof C2wK)) {
                throw C1Gc.A0j(c2wK, "Drawable not supported ");
            }
            C2wR.A00(c2wK4);
            c2wK4.close();
        }
        c2wK4.A07 = new Runnable() { // from class: X.2wI
            public static final String __redex_internal_original_name = "VitoViewImpl2$show$1";

            /* JADX WARN: Code restructure failed: missing block: B:61:0x00f8, code lost:
            
                if (r5 == null) goto L66;
             */
            /* JADX WARN: Removed duplicated region for block: B:34:0x0095  */
            /* JADX WARN: Removed duplicated region for block: B:39:0x009f A[Catch: all -> 0x013d, TryCatch #3 {all -> 0x013d, blocks: (B:37:0x0099, B:39:0x009f), top: B:36:0x0099 }] */
            /* JADX WARN: Removed duplicated region for block: B:45:0x00ad  */
            /* JADX WARN: Removed duplicated region for block: B:58:0x00f0 A[Catch: all -> 0x0138, TryCatch #1 {all -> 0x0138, blocks: (B:56:0x00ec, B:58:0x00f0, B:60:0x00f4, B:62:0x00fa, B:66:0x00fd, B:68:0x0101, B:69:0x010a, B:71:0x010e, B:72:0x0112, B:74:0x0116), top: B:55:0x00ec }] */
            /* JADX WARN: Removed duplicated region for block: B:71:0x010e A[Catch: all -> 0x0138, TryCatch #1 {all -> 0x0138, blocks: (B:56:0x00ec, B:58:0x00f0, B:60:0x00f4, B:62:0x00fa, B:66:0x00fd, B:68:0x0101, B:69:0x010a, B:71:0x010e, B:72:0x0112, B:74:0x0116), top: B:55:0x00ec }] */
            /* JADX WARN: Removed duplicated region for block: B:74:0x0116 A[Catch: all -> 0x0138, TRY_LEAVE, TryCatch #1 {all -> 0x0138, blocks: (B:56:0x00ec, B:58:0x00f0, B:60:0x00f4, B:62:0x00fa, B:66:0x00fd, B:68:0x0101, B:69:0x010a, B:71:0x010e, B:72:0x0112, B:74:0x0116), top: B:55:0x00ec }] */
            /* JADX WARN: Removed duplicated region for block: B:75:0x011c  */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    Method dump skipped, instructions count: 339
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C2wI.run():void");
            }
        };
        Boolean bool3 = A00.get();
        C2PO.A0E(bool3);
        if ((AnonymousClass001.A1Y(bool3) || view.isAttachedToWindow()) && (runnable = c2wK4.A07) != null) {
            runnable.run();
        }
        View.OnAttachStateChangeListener onAttachStateChangeListener = A02;
        view.removeOnAttachStateChangeListener(onAttachStateChangeListener);
        view.addOnAttachStateChangeListener(onAttachStateChangeListener);
    }
}
