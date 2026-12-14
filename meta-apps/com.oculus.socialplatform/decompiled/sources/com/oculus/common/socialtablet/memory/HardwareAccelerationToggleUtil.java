package com.oculus.common.socialtablet.memory;

import android.util.Log;
import android.view.View;
import android.view.WindowManager;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.Method;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C1Gd;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class HardwareAccelerationToggleUtil implements View.OnAttachStateChangeListener {
    public static final String TAG = "HardwareAccelerationToggleUtil";
    public View mContentView;
    public boolean mRequestedHardwareAccelerated;

    public static void executeWithReflection(Class cls, Object obj, String str) {
        try {
            Method declaredMethod = cls.getDeclaredMethod(str, new Class[0]);
            declaredMethod.setAccessible(true);
            declaredMethod.invoke(obj, new Object[0]);
        } catch (Exception e) {
            Log.e(TAG, AnonymousClass001.A0Y("Reflection call failed. ", e));
        }
    }

    @Override // android.view.View.OnAttachStateChangeListener
    public void onViewDetachedFromWindow(View view) {
    }

    public void destroy() {
        this.mContentView.removeOnAttachStateChangeListener(this);
    }

    @Override // android.view.View.OnAttachStateChangeListener
    public void onViewAttachedToWindow(View view) {
        if (view != this.mContentView) {
            throw AnonymousClass002.A02();
        }
        setHardwareAcceleration(this.mRequestedHardwareAccelerated);
    }

    public boolean setHardwareAcceleration(boolean z) {
        this.mRequestedHardwareAccelerated = z;
        if (!this.mContentView.isAttachedToWindow()) {
            return false;
        }
        if (this.mContentView.isHardwareAccelerated() == z) {
            return true;
        }
        try {
            Object A0F = C1Gf.A0F(this.mContentView, View.class.getDeclaredMethod("getViewRootImpl", new Class[0]));
            Class<?> cls = Class.forName("android.view.ViewRootImpl");
            WindowManager.LayoutParams layoutParams = new WindowManager.LayoutParams();
            if (z) {
                layoutParams.flags = 16777216;
            }
            Method declaredMethod = cls.getDeclaredMethod("enableHardwareAcceleration", WindowManager.LayoutParams.class);
            declaredMethod.setAccessible(true);
            C1Gd.A1N(layoutParams, A0F, declaredMethod);
            if (!z) {
                Object A0F2 = C1Gf.A0F(this.mContentView, View.class.getDeclaredMethod("getThreadedRenderer", new Class[0]));
                if (A0F2 != null) {
                    executeWithReflection(Class.forName("android.view.ThreadedRenderer"), A0F2, "enableForegroundTrimming");
                }
                executeWithReflection(cls, A0F, "destroyHardwareRenderer");
            }
            executeWithReflection(cls, A0F, "handleGetNewSurface");
            executeWithReflection(cls, A0F, "destroySurface");
            executeWithReflection(cls, A0F, "doTraversal");
            return true;
        } catch (Exception unused) {
            return false;
        }
    }

    public HardwareAccelerationToggleUtil(View view, boolean z) {
        this.mContentView = view;
        setHardwareAcceleration(z);
        this.mContentView.addOnAttachStateChangeListener(this);
    }
}
