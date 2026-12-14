package androidx.core.view;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.os.Build;
import android.view.View;
import android.view.ViewGroup;
import android.view.WindowInsets;
import android.view.WindowInsetsAnimation;
import android.view.animation.Interpolator;
import androidx.core.graphics.Insets;
import androidx.core.view.ViewCompat;
import androidx.core.view.WindowInsetsCompat;
import com.oculus.presence.R;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes.dex */
public final class WindowInsetsAnimationCompat {
    public static final boolean DEBUG = false;
    public static final String TAG = "WindowInsetsAnimCompat";
    public Impl mImpl;

    public final class BoundsCompat {
        public final Insets mLowerBound;
        public final Insets mUpperBound;

        public static BoundsCompat toBoundsCompat(WindowInsetsAnimation.Bounds bounds) {
            return new BoundsCompat(bounds);
        }

        public BoundsCompat inset(Insets insets) {
            return new BoundsCompat(WindowInsetsCompat.insetInsets(this.mLowerBound, insets.left, insets.top, insets.right, insets.bottom), WindowInsetsCompat.insetInsets(this.mUpperBound, insets.left, insets.top, insets.right, insets.bottom));
        }

        public String toString() {
            StringBuilder A0o = AnonymousClass000.A0o("Bounds{lower=");
            A0o.append(this.mLowerBound);
            A0o.append(" upper=");
            A0o.append(this.mUpperBound);
            return AnonymousClass000.A0k("}", A0o);
        }

        public BoundsCompat(Insets insets, Insets insets2) {
            this.mLowerBound = insets;
            this.mUpperBound = insets2;
        }

        public Insets getLowerBound() {
            return this.mLowerBound;
        }

        public Insets getUpperBound() {
            return this.mUpperBound;
        }

        public WindowInsetsAnimation.Bounds toBounds() {
            return Impl30.createPlatformBounds(this);
        }

        public BoundsCompat(WindowInsetsAnimation.Bounds bounds) {
            this.mLowerBound = Impl30.getLowerBounds(bounds);
            this.mUpperBound = Impl30.getHigherBounds(bounds);
        }
    }

    public class Impl {
        public float mAlpha;
        public final long mDurationMillis;
        public float mFraction;
        public final Interpolator mInterpolator;
        public final int mTypeMask;

        public float getInterpolatedFraction() {
            Interpolator interpolator = this.mInterpolator;
            float f = this.mFraction;
            return interpolator != null ? interpolator.getInterpolation(f) : f;
        }

        public void setAlpha(float f) {
            this.mAlpha = f;
        }

        public void setFraction(float f) {
            this.mFraction = f;
        }

        public Impl(int i, Interpolator interpolator, long j) {
            this.mTypeMask = i;
            this.mInterpolator = interpolator;
            this.mDurationMillis = j;
        }

        public float getAlpha() {
            return this.mAlpha;
        }

        public long getDurationMillis() {
            return this.mDurationMillis;
        }

        public float getFraction() {
            return this.mFraction;
        }

        public Interpolator getInterpolator() {
            return this.mInterpolator;
        }

        public int getTypeMask() {
            return this.mTypeMask;
        }
    }

    public class Impl21 extends Impl {
        public static int buildAnimationMask(WindowInsetsCompat windowInsetsCompat, WindowInsetsCompat windowInsetsCompat2) {
            int i = 1;
            int i2 = 0;
            do {
                if (!windowInsetsCompat.mImpl.getInsets(i).equals(windowInsetsCompat2.mImpl.getInsets(i))) {
                    i2 |= i;
                }
                i <<= 1;
            } while (i <= 256);
            return i2;
        }

        public class Impl21OnApplyWindowInsetsListener implements View.OnApplyWindowInsetsListener {
            public static final int COMPAT_ANIMATION_DURATION = 160;
            public final Callback mCallback;
            public WindowInsetsCompat mLastInsets;

            /* JADX WARN: Code restructure failed: missing block: B:6:0x0016, code lost:
            
                if (r0 == null) goto L8;
             */
            @Override // android.view.View.OnApplyWindowInsetsListener
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public android.view.WindowInsets onApplyWindowInsets(final android.view.View r14, android.view.WindowInsets r15) {
                /*
                    r13 = this;
                    r9 = r14
                    boolean r0 = r14.isLaidOut()
                    androidx.core.view.WindowInsetsCompat r6 = androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(r15, r14)
                    r4 = r13
                    if (r0 == 0) goto L18
                    androidx.core.view.WindowInsetsCompat r0 = r13.mLastInsets
                    if (r0 != 0) goto L1f
                    androidx.core.view.WindowInsetsCompat r0 = androidx.core.view.ViewCompat.Api23Impl.getRootWindowInsets(r14)
                    r13.mLastInsets = r0
                    if (r0 != 0) goto L1f
                L18:
                    r13.mLastInsets = r6
                L1a:
                    android.view.WindowInsets r0 = androidx.core.view.WindowInsetsAnimationCompat.Impl21.forwardToViewIfNeeded(r14, r15)
                    return r0
                L1f:
                    androidx.core.view.WindowInsetsAnimationCompat$Callback r0 = androidx.core.view.WindowInsetsAnimationCompat.Impl21.getCallback(r14)
                    if (r0 == 0) goto L2e
                    android.view.WindowInsets r0 = r0.mDispachedInsets
                    boolean r0 = java.util.Objects.equals(r0, r15)
                    if (r0 == 0) goto L2e
                    goto L1a
                L2e:
                    androidx.core.view.WindowInsetsCompat r0 = r13.mLastInsets
                    int r8 = androidx.core.view.WindowInsetsAnimationCompat.Impl21.buildAnimationMask(r6, r0)
                    if (r8 == 0) goto L1a
                    androidx.core.view.WindowInsetsCompat r7 = r13.mLastInsets
                    android.view.animation.DecelerateInterpolator r3 = new android.view.animation.DecelerateInterpolator
                    r3.<init>()
                    r0 = 160(0xa0, double:7.9E-322)
                    androidx.core.view.WindowInsetsAnimationCompat r5 = new androidx.core.view.WindowInsetsAnimationCompat
                    r5.<init>(r8, r3, r0)
                    r0 = 0
                    r5.setFraction(r0)
                    r0 = 2
                    float[] r0 = new float[r0]
                    r0 = {x0080: FILL_ARRAY_DATA , data: [0, 1065353216} // fill-array
                    android.animation.ValueAnimator r3 = android.animation.ValueAnimator.ofFloat(r0)
                    androidx.core.view.WindowInsetsAnimationCompat$Impl r0 = r5.mImpl
                    long r0 = r0.getDurationMillis()
                    android.animation.ValueAnimator r12 = r3.setDuration(r0)
                    androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat r11 = androidx.core.view.WindowInsetsAnimationCompat.Impl21.computeAnimationBounds(r6, r7, r8)
                    r0 = 0
                    androidx.core.view.WindowInsetsAnimationCompat.Impl21.dispatchOnPrepare(r14, r5, r15, r0)
                    androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1 r3 = new androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1
                    r3.<init>()
                    r12.addUpdateListener(r3)
                    androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$2 r0 = new androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$2
                    r0.<init>()
                    r12.addListener(r0)
                    androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$3 r7 = new androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$3
                    r8 = r13
                    r10 = r5
                    r7.<init>()
                    androidx.core.view.OneShotPreDrawListener.add(r14, r7)
                    goto L18
                */
                throw new UnsupportedOperationException("Method not decompiled: androidx.core.view.WindowInsetsAnimationCompat.Impl21.Impl21OnApplyWindowInsetsListener.onApplyWindowInsets(android.view.View, android.view.WindowInsets):android.view.WindowInsets");
            }

            public Impl21OnApplyWindowInsetsListener(View view, Callback callback) {
                this.mCallback = callback;
                WindowInsetsCompat rootWindowInsets = ViewCompat.Api23Impl.getRootWindowInsets(view);
                this.mLastInsets = rootWindowInsets != null ? new WindowInsetsCompat.Builder(rootWindowInsets).mImpl.build() : null;
            }
        }

        public static BoundsCompat computeAnimationBounds(WindowInsetsCompat windowInsetsCompat, WindowInsetsCompat windowInsetsCompat2, int i) {
            Insets insets = windowInsetsCompat.mImpl.getInsets(i);
            Insets insets2 = windowInsetsCompat2.mImpl.getInsets(i);
            return new BoundsCompat(AnonymousClass001.A0a(insets, insets2), AnonymousClass001.A0Z(insets, insets2));
        }

        public static View.OnApplyWindowInsetsListener createProxyListener(View view, Callback callback) {
            return new Impl21OnApplyWindowInsetsListener(view, callback);
        }

        public static WindowInsetsCompat interpolateInsets(WindowInsetsCompat windowInsetsCompat, WindowInsetsCompat windowInsetsCompat2, float f, int i) {
            WindowInsetsCompat.Builder builder = new WindowInsetsCompat.Builder(windowInsetsCompat);
            int i2 = 1;
            do {
                int i3 = i & i2;
                Insets insets = windowInsetsCompat.mImpl.getInsets(i2);
                if (i3 != 0) {
                    Insets insets2 = windowInsetsCompat2.mImpl.getInsets(i2);
                    float f2 = 1.0f - f;
                    insets = WindowInsetsCompat.insetInsets(insets, (int) (((insets.left - insets2.left) * f2) + 0.5d), (int) (((insets.top - insets2.top) * f2) + 0.5d), (int) (((insets.right - insets2.right) * f2) + 0.5d), (int) (((insets.bottom - insets2.bottom) * f2) + 0.5d));
                }
                builder.setInsets(i2, insets);
                i2 <<= 1;
            } while (i2 <= 256);
            return builder.mImpl.build();
        }

        public static void dispatchOnEnd(View view, WindowInsetsAnimationCompat windowInsetsAnimationCompat) {
            Callback callback = getCallback(view);
            if ((callback == null || callback.mDispatchMode != 0) && (view instanceof ViewGroup)) {
                ViewGroup viewGroup = (ViewGroup) view;
                for (int i = 0; i < viewGroup.getChildCount(); i++) {
                    dispatchOnEnd(viewGroup.getChildAt(i), windowInsetsAnimationCompat);
                }
            }
        }

        public static void dispatchOnPrepare(View view, WindowInsetsAnimationCompat windowInsetsAnimationCompat, WindowInsets windowInsets, boolean z) {
            Callback callback = getCallback(view);
            if (callback != null) {
                callback.mDispachedInsets = windowInsets;
                if (!z) {
                    z = AnonymousClass000.A1T(callback.mDispatchMode);
                }
            }
            if (view instanceof ViewGroup) {
                ViewGroup viewGroup = (ViewGroup) view;
                for (int i = 0; i < viewGroup.getChildCount(); i++) {
                    dispatchOnPrepare(viewGroup.getChildAt(i), windowInsetsAnimationCompat, windowInsets, z);
                }
            }
        }

        public static void dispatchOnProgress(View view, WindowInsetsCompat windowInsetsCompat, List list) {
            if (getCallback(view) != null) {
                throw AnonymousClass001.A0l("onProgress");
            }
            if (view instanceof ViewGroup) {
                ViewGroup viewGroup = (ViewGroup) view;
                for (int i = 0; i < viewGroup.getChildCount(); i++) {
                    dispatchOnProgress(viewGroup.getChildAt(i), windowInsetsCompat, list);
                }
            }
        }

        public static void dispatchOnStart(View view, WindowInsetsAnimationCompat windowInsetsAnimationCompat, BoundsCompat boundsCompat) {
            Callback callback = getCallback(view);
            if ((callback == null || callback.mDispatchMode != 0) && (view instanceof ViewGroup)) {
                ViewGroup viewGroup = (ViewGroup) view;
                for (int i = 0; i < viewGroup.getChildCount(); i++) {
                    dispatchOnStart(viewGroup.getChildAt(i), windowInsetsAnimationCompat, boundsCompat);
                }
            }
        }

        public static WindowInsets forwardToViewIfNeeded(View view, WindowInsets windowInsets) {
            return view.getTag(R.id.tag_on_apply_window_listener) != null ? windowInsets : view.onApplyWindowInsets(windowInsets);
        }

        public static Callback getCallback(View view) {
            Object tag = view.getTag(R.id.tag_window_insets_animation_callback);
            if (tag instanceof Impl21OnApplyWindowInsetsListener) {
                return ((Impl21OnApplyWindowInsetsListener) tag).mCallback;
            }
            return null;
        }

        public static void setCallback(View view, Callback callback) {
            View.OnApplyWindowInsetsListener impl21OnApplyWindowInsetsListener;
            int i;
            Object tag = view.getTag(R.id.tag_on_apply_window_listener);
            if (callback == null) {
                i = R.id.tag_window_insets_animation_callback;
                impl21OnApplyWindowInsetsListener = null;
            } else {
                impl21OnApplyWindowInsetsListener = new Impl21OnApplyWindowInsetsListener(view, callback);
                i = R.id.tag_window_insets_animation_callback;
            }
            view.setTag(i, impl21OnApplyWindowInsetsListener);
            if (tag == null) {
                view.setOnApplyWindowInsetsListener(impl21OnApplyWindowInsetsListener);
            }
        }

        public Impl21(int i, Interpolator interpolator, long j) {
            super(i, interpolator, j);
        }
    }

    public class Impl30 extends Impl {
        public final WindowInsetsAnimation mWrapped;

        public class ProxyCallback extends WindowInsetsAnimation.Callback {
            public final HashMap mAnimations;
            public final Callback mCompat;
            public List mRORunningAnimations;
            public ArrayList mTmpRunningAnimations;

            public ProxyCallback(Callback callback) {
                super(callback.mDispatchMode);
                this.mAnimations = AnonymousClass001.A11();
                this.mCompat = callback;
            }

            private WindowInsetsAnimationCompat getWindowInsetsAnimationCompat(WindowInsetsAnimation windowInsetsAnimation) {
                WindowInsetsAnimationCompat windowInsetsAnimationCompat = (WindowInsetsAnimationCompat) this.mAnimations.get(windowInsetsAnimation);
                if (windowInsetsAnimationCompat != null) {
                    return windowInsetsAnimationCompat;
                }
                WindowInsetsAnimationCompat windowInsetsAnimationCompat2 = WindowInsetsAnimationCompat.toWindowInsetsAnimationCompat(windowInsetsAnimation);
                this.mAnimations.put(windowInsetsAnimation, windowInsetsAnimationCompat2);
                return windowInsetsAnimationCompat2;
            }

            @Override // android.view.WindowInsetsAnimation.Callback
            public WindowInsets onProgress(WindowInsets windowInsets, List list) {
                ArrayList arrayList = this.mTmpRunningAnimations;
                if (arrayList == null) {
                    ArrayList A0w = AnonymousClass000.A0w(list.size());
                    this.mTmpRunningAnimations = A0w;
                    this.mRORunningAnimations = Collections.unmodifiableList(A0w);
                } else {
                    arrayList.clear();
                }
                int size = list.size();
                while (true) {
                    size--;
                    if (size < 0) {
                        WindowInsetsCompat.toWindowInsetsCompat(windowInsets, null);
                        throw AnonymousClass001.A0l("onProgress");
                    }
                    WindowInsetsAnimation windowInsetsAnimation = (WindowInsetsAnimation) list.get(size);
                    WindowInsetsAnimationCompat windowInsetsAnimationCompat = getWindowInsetsAnimationCompat(windowInsetsAnimation);
                    windowInsetsAnimationCompat.setFraction(windowInsetsAnimation.getFraction());
                    this.mTmpRunningAnimations.add(windowInsetsAnimationCompat);
                }
            }

            @Override // android.view.WindowInsetsAnimation.Callback
            public void onEnd(WindowInsetsAnimation windowInsetsAnimation) {
                getWindowInsetsAnimationCompat(windowInsetsAnimation);
                this.mAnimations.remove(windowInsetsAnimation);
            }

            @Override // android.view.WindowInsetsAnimation.Callback
            public WindowInsetsAnimation.Bounds onStart(WindowInsetsAnimation windowInsetsAnimation, WindowInsetsAnimation.Bounds bounds) {
                getWindowInsetsAnimationCompat(windowInsetsAnimation);
                return BoundsCompat.toBoundsCompat(bounds).toBounds();
            }

            @Override // android.view.WindowInsetsAnimation.Callback
            public void onPrepare(WindowInsetsAnimation windowInsetsAnimation) {
                getWindowInsetsAnimationCompat(windowInsetsAnimation);
            }
        }

        public Impl30(WindowInsetsAnimation windowInsetsAnimation) {
            super(0, null, 0L);
            this.mWrapped = windowInsetsAnimation;
        }

        public static WindowInsetsAnimation.Bounds createPlatformBounds(BoundsCompat boundsCompat) {
            return new WindowInsetsAnimation.Bounds(boundsCompat.mLowerBound.toPlatformInsets(), boundsCompat.mUpperBound.toPlatformInsets());
        }

        public static void setCallback(View view, Callback callback) {
            view.setWindowInsetsAnimationCallback(callback != null ? new ProxyCallback(callback) : null);
        }

        @Override // androidx.core.view.WindowInsetsAnimationCompat.Impl
        public long getDurationMillis() {
            return this.mWrapped.getDurationMillis();
        }

        @Override // androidx.core.view.WindowInsetsAnimationCompat.Impl
        public float getFraction() {
            return this.mWrapped.getFraction();
        }

        @Override // androidx.core.view.WindowInsetsAnimationCompat.Impl
        public float getInterpolatedFraction() {
            return this.mWrapped.getInterpolatedFraction();
        }

        @Override // androidx.core.view.WindowInsetsAnimationCompat.Impl
        public Interpolator getInterpolator() {
            return this.mWrapped.getInterpolator();
        }

        @Override // androidx.core.view.WindowInsetsAnimationCompat.Impl
        public int getTypeMask() {
            return this.mWrapped.getTypeMask();
        }

        @Override // androidx.core.view.WindowInsetsAnimationCompat.Impl
        public void setFraction(float f) {
            this.mWrapped.setFraction(f);
        }

        public static Insets getHigherBounds(WindowInsetsAnimation.Bounds bounds) {
            return Insets.toCompatInsets(bounds.getUpperBound());
        }

        public static Insets getLowerBounds(WindowInsetsAnimation.Bounds bounds) {
            return Insets.toCompatInsets(bounds.getLowerBound());
        }

        public Impl30(int i, Interpolator interpolator, long j) {
            this(new WindowInsetsAnimation(i, interpolator, j));
        }
    }

    public WindowInsetsAnimationCompat(WindowInsetsAnimation windowInsetsAnimation) {
        this(0, null, 0L);
        if (Build.VERSION.SDK_INT >= 30) {
            this.mImpl = new Impl30(windowInsetsAnimation);
        }
    }

    public abstract class Callback {
        public static final int DISPATCH_MODE_CONTINUE_ON_SUBTREE = 1;
        public static final int DISPATCH_MODE_STOP = 0;
        public WindowInsets mDispachedInsets;
        public final int mDispatchMode;

        public void onEnd(WindowInsetsAnimationCompat windowInsetsAnimationCompat) {
        }

        public void onPrepare(WindowInsetsAnimationCompat windowInsetsAnimationCompat) {
        }

        public abstract WindowInsetsCompat onProgress(WindowInsetsCompat windowInsetsCompat, List list);

        public BoundsCompat onStart(WindowInsetsAnimationCompat windowInsetsAnimationCompat, BoundsCompat boundsCompat) {
            return boundsCompat;
        }

        public Callback(int i) {
            this.mDispatchMode = i;
        }

        public final int getDispatchMode() {
            return this.mDispatchMode;
        }
    }

    public static void setCallback(View view, Callback callback) {
        if (Build.VERSION.SDK_INT >= 30) {
            Impl30.setCallback(view, callback);
        } else {
            Impl21.setCallback(view, callback);
        }
    }

    public static WindowInsetsAnimationCompat toWindowInsetsAnimationCompat(WindowInsetsAnimation windowInsetsAnimation) {
        return new WindowInsetsAnimationCompat(windowInsetsAnimation);
    }

    public float getAlpha() {
        return this.mImpl.mAlpha;
    }

    public long getDurationMillis() {
        return this.mImpl.getDurationMillis();
    }

    public float getFraction() {
        return this.mImpl.getFraction();
    }

    public float getInterpolatedFraction() {
        return this.mImpl.getInterpolatedFraction();
    }

    public Interpolator getInterpolator() {
        return this.mImpl.getInterpolator();
    }

    public int getTypeMask() {
        return this.mImpl.getTypeMask();
    }

    public void setAlpha(float f) {
        this.mImpl.mAlpha = f;
    }

    public void setFraction(float f) {
        this.mImpl.setFraction(f);
    }

    public WindowInsetsAnimationCompat(int i, Interpolator interpolator, long j) {
        if (Build.VERSION.SDK_INT >= 30) {
            this.mImpl = new Impl30(i, interpolator, j);
        } else {
            this.mImpl = new Impl21(i, interpolator, j);
        }
    }
}
