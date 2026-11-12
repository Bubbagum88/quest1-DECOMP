package X;

import android.content.Context;
import android.util.DisplayMetrics;
import android.view.View;
import com.facebook.react.fabric.SurfaceHandlerBinding;
import com.facebook.react.modules.i18nmanager.I18nUtil;
import com.facebook.react.runtime.ReactHostImpl;
import com.facebook.react.runtime.ReactInstance;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.1H8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1H8 {
    public Context A00;
    public final SurfaceHandlerBinding A01;
    public final AtomicReference<C21Q> A03 = new AtomicReference<>(null);
    public final AtomicReference<ReactHostImpl> A02 = new AtomicReference<>(null);

    public C1H8(Context context, String str) {
        this.A01 = new SurfaceHandlerBinding(str);
        this.A00 = context;
        this.A01.setProps(null);
        DisplayMetrics displayMetrics = context.getResources().getDisplayMetrics();
        SurfaceHandlerBinding surfaceHandlerBinding = this.A01;
        int iMakeMeasureSpec = View.MeasureSpec.makeMeasureSpec(displayMetrics.widthPixels, AbstractC48602Uo.MUTABLE_FLAG_MASK);
        int iMakeMeasureSpec2 = View.MeasureSpec.makeMeasureSpec(displayMetrics.heightPixels, AbstractC48602Uo.MUTABLE_FLAG_MASK);
        I18nUtil i18nUtil = I18nUtil.A00;
        surfaceHandlerBinding.setLayoutConstraints(iMakeMeasureSpec, iMakeMeasureSpec2, 0, 0, i18nUtil.A00(context), i18nUtil.A01(context), displayMetrics.density, context.getResources().getConfiguration().fontScale);
    }

    public final AnonymousClass208 A00() {
        ReactHostImpl reactHostImpl = this.A02.get();
        if (reactHostImpl == null) {
            return null;
        }
        ReactInstance reactInstance = reactHostImpl.reactInstance;
        if (reactInstance == null) {
            return C1I6.A00;
        }
        AnonymousClass216 anonymousClass216 = reactInstance.fabricUIManager.mEventDispatcher;
        C12060fs.A0L(anonymousClass216);
        return anonymousClass216;
    }

    public final synchronized void A01(int i, int i2, int i3, int i4) {
        SurfaceHandlerBinding surfaceHandlerBinding = this.A01;
        Context context = this.A00;
        I18nUtil i18nUtil = I18nUtil.A00;
        surfaceHandlerBinding.setLayoutConstraints(i, i2, i3, i4, i18nUtil.A00(context), i18nUtil.A01(this.A00), this.A00.getResources().getDisplayMetrics().density, this.A00.getResources().getConfiguration().fontScale);
    }
}
