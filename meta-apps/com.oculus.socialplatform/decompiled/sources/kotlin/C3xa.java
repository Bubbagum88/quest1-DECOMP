package kotlin;

import android.annotation.TargetApi;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import android.text.TextUtils;
import android.util.LongSparseArray;
import android.util.SparseArray;
import android.util.SparseBooleanArray;
import android.util.SparseIntArray;
import android.util.SparseLongArray;
import android.view.Choreographer;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.ViewDataBinding$OnStartListener;
import androidx.lifecycle.OnLifecycleEvent;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.views.ComposerBar;
import com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder;
import com.oculus.panelapp.people.BR;
import com.oculus.qplclient.Utils;
import com.oculus.socialplatform.R;
import java.lang.ref.Reference;
import java.lang.ref.ReferenceQueue;
import java.lang.ref.WeakReference;
import java.util.List;
import java.util.Map;
import kotlin.C0EU;
import kotlin.C3xa;
import okio.SegmentPool;

/* renamed from: X.3xa, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C3xa extends C3xn implements C46h {
    public static final int BINDING_NUMBER_START = 8;
    public static final String BINDING_TAG_PREFIX = "binding_";
    public static final int HALTED = 2;
    public static final int REBIND = 1;
    public static final int REBOUND = 3;
    public static final boolean USE_CHOREOGRAPHER = true;
    public final InterfaceC01260Cc mBindingComponent;
    public Choreographer mChoreographer;
    public C3xa mContainingBinding;
    public final Choreographer.FrameCallback mFrameCallback;
    public boolean mInLiveDataRegisterObserver;
    public boolean mIsExecutingPendingBindings;
    public C0EY mLifecycleOwner;
    public C3xj[] mLocalFieldObservers;
    public ViewDataBinding$OnStartListener mOnStartListener;
    public boolean mPendingRebind;
    public C3xb<C3wx, C3xa, Void> mRebindCallbacks;
    public boolean mRebindHalted;
    public final Runnable mRebindRunnable;
    public final View mRoot;
    public Handler mUIThreadHandler;
    public static int SDK_INT = Build.VERSION.SDK_INT;
    public static final InterfaceC164844k CREATE_PROPERTY_LISTENER = new InterfaceC164844k() { // from class: X.3y9
        @Override // kotlin.InterfaceC164844k
        public final C3xj A26(C3xa c3xa, int i) {
            return new C3xl(c3xa, i).A00;
        }
    };
    public static final InterfaceC164844k CREATE_LIST_LISTENER = new InterfaceC164844k() { // from class: X.3y8
        @Override // kotlin.InterfaceC164844k
        public final C3xj A26(C3xa c3xa, int i) {
            return new C3xu(c3xa, i).A00;
        }
    };
    public static final InterfaceC164844k CREATE_MAP_LISTENER = new InterfaceC164844k() { // from class: X.3y7
        @Override // kotlin.InterfaceC164844k
        public final C3xj A26(C3xa c3xa, int i) {
            return new C3xp(c3xa, i).A00;
        }
    };
    public static final InterfaceC164844k CREATE_LIVE_DATA_LISTENER = new InterfaceC164844k() { // from class: X.3y6
        @Override // kotlin.InterfaceC164844k
        public final C3xj A26(C3xa c3xa, int i) {
            return new C3xk(c3xa, i).A01;
        }
    };
    public static final C3y3<C3wx, C3xa, Void> REBIND_NOTIFIER = new C3y3<C3wx, C3xa, Void>() { // from class: X.3xw
    };
    public static final ReferenceQueue<C3xa> sReferenceQueue = new ReferenceQueue<>();
    public static final View.OnAttachStateChangeListener ROOT_REATTACHED_LISTENER = new View.OnAttachStateChangeListener() { // from class: X.3xr
        @Override // android.view.View.OnAttachStateChangeListener
        public final void onViewDetachedFromWindow(View view) {
        }

        @Override // android.view.View.OnAttachStateChangeListener
        @TargetApi(19)
        public final void onViewAttachedToWindow(View view) {
            C3xa.getBinding(view).mRebindRunnable.run();
            view.removeOnAttachStateChangeListener(this);
        }
    };

    public static ConstraintLayout A08(Object[] objArr) {
        return (ConstraintLayout) objArr[0];
    }

    public static ConstraintLayout A09(Object[] objArr) {
        return (ConstraintLayout) objArr[0];
    }

    public static C3xa A0C(LayoutInflater layoutInflater, Object obj, int i) {
        checkAndCastToBindingComponent(obj);
        return C3xZ.A00(layoutInflater, null, i, false);
    }

    public static OCButton A0D(Object[] objArr) {
        return (OCButton) objArr[4];
    }

    public static OCButton A0E(Object[] objArr) {
        return (OCButton) objArr[5];
    }

    public static OCButton A0F(Object[] objArr) {
        return (OCButton) objArr[6];
    }

    public static OCTextView A0G(Object[] objArr) {
        return (OCTextView) objArr[1];
    }

    public static OCTextView A0H(Object[] objArr) {
        return (OCTextView) objArr[2];
    }

    public static Object A0J(Object[] objArr) {
        return objArr[5];
    }

    public static Object A0K(Object[] objArr) {
        return objArr[6];
    }

    public static Object A0L(Object[] objArr) {
        return objArr[7];
    }

    public static boolean A0S(C3xa c3xa) {
        return c3xa.hasPendingBindings();
    }

    public static Object[] A0T(SparseIntArray sparseIntArray, View view, InterfaceC01260Cc interfaceC01260Cc, C3xt c3xt) {
        return mapBindings(interfaceC01260Cc, view, 1, c3xt, sparseIntArray);
    }

    public static Object[] A0U(SparseIntArray sparseIntArray, View view, InterfaceC01260Cc interfaceC01260Cc, C3xt c3xt) {
        return mapBindings(interfaceC01260Cc, view, 2, c3xt, sparseIntArray);
    }

    public static Object[] A0V(SparseIntArray sparseIntArray, View view, InterfaceC01260Cc interfaceC01260Cc, C3xt c3xt) {
        return mapBindings(interfaceC01260Cc, view, 3, c3xt, sparseIntArray);
    }

    public static Object[] A0W(SparseIntArray sparseIntArray, View view, InterfaceC01260Cc interfaceC01260Cc, C3xt c3xt) {
        return mapBindings(interfaceC01260Cc, view, 4, c3xt, sparseIntArray);
    }

    public static Object[] A0X(SparseIntArray sparseIntArray, View view, InterfaceC01260Cc interfaceC01260Cc, C3xt c3xt) {
        return mapBindings(interfaceC01260Cc, view, 5, c3xt, sparseIntArray);
    }

    public static Object[] A0Y(SparseIntArray sparseIntArray, View view, InterfaceC01260Cc interfaceC01260Cc, C3xt c3xt) {
        return mapBindings(interfaceC01260Cc, view, 6, c3xt, sparseIntArray);
    }

    public static Object[] A0Z(SparseIntArray sparseIntArray, View view, InterfaceC01260Cc interfaceC01260Cc, C3xt c3xt) {
        return mapBindings(interfaceC01260Cc, view, 7, c3xt, sparseIntArray);
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x0040, code lost:
    
        if (r0 != false) goto L31;
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x00dc, code lost:
    
        if (r7 != null) goto L58;
     */
    /* JADX WARN: Removed duplicated region for block: B:32:0x005a  */
    /* JADX WARN: Removed duplicated region for block: B:62:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void mapBindings(kotlin.InterfaceC01260Cc r14, android.view.View r15, java.lang.Object[] r16, kotlin.C3xt r17, android.util.SparseIntArray r18, boolean r19) {
        /*
            Method dump skipped, instructions count: 254
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C3xa.mapBindings(X.0Cc, android.view.View, java.lang.Object[], X.3xt, android.util.SparseIntArray, boolean):void");
    }

    public abstract void executeBindings();

    public abstract boolean hasPendingBindings();

    public abstract void invalidateAll();

    public abstract boolean onFieldChange(int i, Object obj, int i2);

    public void setRootTag(View[] viewArr) {
        for (View view : viewArr) {
            view.setTag(R.id.dataBinding, this);
        }
    }

    public abstract boolean setVariable(int i, @Nullable Object obj);

    public boolean updateLiveDataRegistration(int i, AbstractC01500Ee<?> abstractC01500Ee) {
        this.mInLiveDataRegisterObserver = true;
        try {
            return updateRegistration(i, abstractC01500Ee, CREATE_LIVE_DATA_LISTENER);
        } finally {
            this.mInLiveDataRegisterObserver = false;
        }
    }

    public static long A00(int i) {
        return i != 0 ? 64L : 32L;
    }

    public static long A01(int i) {
        return i != 0 ? 128L : 64L;
    }

    public static long A02(int i) {
        return i != 0 ? 256L : 128L;
    }

    public static long A03(int i) {
        return i != 0 ? 1024L : 512L;
    }

    public static long A04(int i) {
        if (i != 0) {
            return BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
        }
        return 1024L;
    }

    public static long A05(int i) {
        if (i != 0) {
            return 131072L;
        }
        return SegmentPool.MAX_SIZE;
    }

    public static long A06(int i) {
        return i != 0 ? 512L : 256L;
    }

    public static Drawable A07(C3xa c3xa, int i) {
        return c3xa.mRoot.getContext().getDrawable(i);
    }

    public static C4hp A0A(BaseMessageBubbleViewHolder baseMessageBubbleViewHolder) {
        C4hp c4hp = new C4hp();
        c4hp.A0C(baseMessageBubbleViewHolder.mBinding.messageItem);
        return c4hp;
    }

    public static Object A0M(Object[] objArr) {
        return objArr[8];
    }

    public static Object A0N(Object[] objArr) {
        return objArr[9];
    }

    public static void A0P(C3xn c3xn) {
        c3xn.notifyPropertyChanged(BR.viewModel);
    }

    public static void A0Q(C3xn c3xn) {
        c3xn.notifyPropertyChanged(com.oculus.panelapp.socialandroidbackpanel.BR.viewModel);
    }

    public static void A0R(C3w7 c3w7) {
        C3xa c3xa = c3w7.A04;
        if (c3xa != null) {
            c3xa.executeBindingsInternal();
        }
    }

    public static InterfaceC01260Cc checkAndCastToBindingComponent(Object obj) {
        if (obj == null) {
            return null;
        }
        throw AnonymousClass001.A0M("The provided bindingComponent parameter must be an instance of DataBindingComponent. See  https://issuetracker.google.com/issues/116541301 for details of why this parameter is not defined as DataBindingComponent");
    }

    private void executeBindingsInternal() {
        if (this.mIsExecutingPendingBindings) {
            requestRebind();
            return;
        }
        if (hasPendingBindings()) {
            this.mIsExecutingPendingBindings = true;
            this.mRebindHalted = false;
            C3xb<C3wx, C3xa, Void> c3xb = this.mRebindCallbacks;
            if (c3xb != null) {
                c3xb.A05(this, 1);
                if (this.mRebindHalted) {
                    this.mRebindCallbacks.A05(this, 2);
                }
            }
            if (!this.mRebindHalted) {
                executeBindings();
                C3xb<C3wx, C3xa, Void> c3xb2 = this.mRebindCallbacks;
                if (c3xb2 != null) {
                    c3xb2.A05(this, 3);
                }
            }
            this.mIsExecutingPendingBindings = false;
        }
    }

    public static int findIncludeIndex(String str, int i, C3xt c3xt, int i2) {
        CharSequence subSequence = str.subSequence(str.indexOf(47) + 1, str.length() - 2);
        String[] strArr = c3xt.A02[i2];
        int length = strArr.length;
        while (i < length) {
            if (TextUtils.equals(subSequence, strArr[i])) {
                return i;
            }
            i++;
        }
        return -1;
    }

    public static C3xa getBinding(View view) {
        if (view != null) {
            return (C3xa) view.getTag(R.id.dataBinding);
        }
        return null;
    }

    public static int getBuildSdkInt() {
        return SDK_INT;
    }

    public static <K, T> T getFrom(Map<K, T> map, K k) {
        if (map == null) {
            return null;
        }
        return map.get(k);
    }

    public static <T> T getFromList(List<T> list, int i) {
        if (list == null || i < 0 || i >= list.size()) {
            return null;
        }
        return list.get(i);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleFieldChange(int i, Object obj, int i2) {
        if (this.mInLiveDataRegisterObserver || !onFieldChange(i, obj, i2)) {
            return;
        }
        requestRebind();
    }

    public static char parse(String str, char c) {
        return (str == null || str.isEmpty()) ? c : str.charAt(0);
    }

    public static void processReferenceQueue() {
        while (true) {
            Reference<? extends C3xa> poll = sReferenceQueue.poll();
            if (poll == null) {
                return;
            }
            if (poll instanceof C3xj) {
                ((C3xj) poll).A00();
            }
        }
    }

    public static int safeUnbox(Integer num) {
        if (num == null) {
            return 0;
        }
        return num.intValue();
    }

    public static void setBindingInverseListener(C3xa c3xa, C3oP c3oP, AbstractC164944l abstractC164944l) {
        if (c3oP != abstractC164944l) {
            if (c3oP != null) {
                c3xa.removeOnPropertyChangedCallback(null);
            }
            if (abstractC164944l != null) {
                c3xa.addOnPropertyChangedCallback(abstractC164944l);
            }
        }
    }

    private boolean updateRegistration(int i, Object obj, InterfaceC164844k interfaceC164844k) {
        if (obj == null) {
            return unregisterFrom(i);
        }
        C3xj c3xj = this.mLocalFieldObservers[i];
        if (c3xj != null) {
            if (c3xj.A00 == obj) {
                return false;
            }
            unregisterFrom(i);
        }
        registerTo(i, obj, interfaceC164844k);
        return true;
    }

    public void addOnRebindCallback(@NonNull C3wx c3wx) {
        C3xb<C3wx, C3xa, Void> c3xb = this.mRebindCallbacks;
        if (c3xb == null) {
            c3xb = new C3xb<>(REBIND_NOTIFIER);
            this.mRebindCallbacks = c3xb;
        }
        c3xb.A03(c3wx);
    }

    public void ensureBindingComponentIsNotNull(Class<?> cls) {
        throw AnonymousClass001.A0N(C03K.A0F("Required DataBindingComponent is null in class ", AnonymousClass001.A0T(this), ". A BindingAdapter in ", cls.getCanonicalName(), " is not static and requires an object to use, retrieved from the DataBindingComponent. If you don't use an inflation method taking a DataBindingComponent, use DataBindingUtil.setDefaultComponent or make all BindingAdapter methods static."));
    }

    public void executePendingBindings() {
        C3xa c3xa = this.mContainingBinding;
        if (c3xa == null) {
            executeBindingsInternal();
        } else {
            c3xa.executePendingBindings();
        }
    }

    @Nullable
    public C0EY getLifecycleOwner() {
        return this.mLifecycleOwner;
    }

    public Object getObservedField(int i) {
        C3xj c3xj = this.mLocalFieldObservers[i];
        if (c3xj == null) {
            return null;
        }
        return c3xj.A00;
    }

    @NonNull
    public View getRoot() {
        return this.mRoot;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void registerTo(int i, Object obj, InterfaceC164844k interfaceC164844k) {
        if (obj != 0) {
            C3xj c3xj = this.mLocalFieldObservers[i];
            if (c3xj == null) {
                c3xj = interfaceC164844k.A26(this, i);
                this.mLocalFieldObservers[i] = c3xj;
                C0EY c0ey = this.mLifecycleOwner;
                if (c0ey != null) {
                    c3xj.A01.A8l(c0ey);
                }
            }
            c3xj.A00();
            c3xj.A00 = obj;
            c3xj.A01.A1D(obj);
        }
    }

    public void removeOnRebindCallback(@NonNull C3wx c3wx) {
        C3xb<C3wx, C3xa, Void> c3xb = this.mRebindCallbacks;
        if (c3xb != null) {
            c3xb.A04(c3wx);
        }
    }

    public void requestRebind() {
        C3xa c3xa = this.mContainingBinding;
        if (c3xa != null) {
            c3xa.requestRebind();
            return;
        }
        C0EY c0ey = this.mLifecycleOwner;
        if (c0ey == null || ((C0vB) c0ey.getLifecycle()).A02.isAtLeast(C0EV.STARTED)) {
            synchronized (this) {
                if (this.mPendingRebind) {
                    return;
                }
                this.mPendingRebind = true;
                if (USE_CHOREOGRAPHER) {
                    this.mChoreographer.postFrameCallback(this.mFrameCallback);
                } else {
                    this.mUIThreadHandler.post(this.mRebindRunnable);
                }
            }
        }
    }

    public void setContainedBinding(C3xa c3xa) {
        if (c3xa != null) {
            c3xa.mContainingBinding = this;
        }
    }

    /* JADX WARN: Type inference failed for: r0v5, types: [androidx.databinding.ViewDataBinding$OnStartListener] */
    @MainThread
    public void setLifecycleOwner(@Nullable C0EY c0ey) {
        C0EY c0ey2 = this.mLifecycleOwner;
        if (c0ey2 != c0ey) {
            if (c0ey2 != null) {
                c0ey2.getLifecycle().A05(this.mOnStartListener);
            }
            this.mLifecycleOwner = c0ey;
            if (c0ey != null) {
                if (this.mOnStartListener == null) {
                    this.mOnStartListener = new C0EX(this) { // from class: androidx.databinding.ViewDataBinding$OnStartListener
                        public final WeakReference<C3xa> A00;

                        @OnLifecycleEvent(C0EU.ON_START)
                        public void onStart() {
                            C3xa c3xa = this.A00.get();
                            if (c3xa != null) {
                                c3xa.executePendingBindings();
                            }
                        }

                        {
                            this.A00 = new WeakReference<>(this);
                        }
                    };
                }
                c0ey.getLifecycle().A04(this.mOnStartListener);
            }
            for (C3xj c3xj : this.mLocalFieldObservers) {
                if (c3xj != null) {
                    c3xj.A01.A8l(c0ey);
                }
            }
        }
    }

    public void unbind() {
        for (C3xj c3xj : this.mLocalFieldObservers) {
            if (c3xj != null) {
                c3xj.A00();
            }
        }
    }

    public boolean unregisterFrom(int i) {
        C3xj c3xj = this.mLocalFieldObservers[i];
        if (c3xj != null) {
            return c3xj.A00();
        }
        return false;
    }

    public C3xa(Object obj, View view, int i) {
        this(checkAndCastToBindingComponent(obj), view, i);
    }

    public static C3xa A0B(LayoutInflater layoutInflater, int i, ViewGroup viewGroup, boolean z, Object obj) {
        checkAndCastToBindingComponent(obj);
        return C3xZ.A00(layoutInflater, viewGroup, i, z);
    }

    public static ComposerBar A0I(MessengerPanelApp messengerPanelApp) {
        return messengerPanelApp.getMessengerView().mBinding.threadView.mBinding.composerBar;
    }

    public static String A0O(Resources resources, Object obj, int i) {
        return String.format(resources.getString(i), obj);
    }

    public static C3xa bind(Object obj, View view, int i) {
        return C3xZ.A00.getDataBinder(checkAndCastToBindingComponent(obj), view, i);
    }

    public static void executeBindingsOn(C3xa c3xa) {
        c3xa.executeBindingsInternal();
    }

    public static int findLastMatching(ViewGroup viewGroup, int i) {
        String str;
        String str2 = (String) viewGroup.getChildAt(i).getTag();
        int length = str2.length();
        String A0P = C1Gf.A0P(str2, length - 1);
        int length2 = A0P.length();
        int childCount = viewGroup.getChildCount();
        for (int i2 = i + 1; i2 < childCount; i2++) {
            View childAt = viewGroup.getChildAt(i2);
            if ((childAt.getTag() instanceof String) && (str = (String) childAt.getTag()) != null && str.startsWith(A0P)) {
                if (str.length() == length && str.charAt(str.length() - 1) == '0') {
                    break;
                }
                if (isNumeric(str, length2)) {
                    i = i2;
                }
            }
        }
        return i;
    }

    public static int getColorFromResource(View view, int i) {
        return view.getContext().getColor(i);
    }

    public static ColorStateList getColorStateListFromResource(View view, int i) {
        return view.getContext().getColorStateList(i);
    }

    public static Drawable getDrawableFromResource(View view, int i) {
        return view.getContext().getDrawable(i);
    }

    @RestrictTo({C02r.LIBRARY_GROUP})
    public static <T extends C3xa> T inflateInternal(@NonNull LayoutInflater layoutInflater, int i, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (T) A0B(layoutInflater, i, viewGroup, z, obj);
    }

    public static boolean isNumeric(String str, int i) {
        int length = str.length();
        if (length != i) {
            while (i < length) {
                if (Character.isDigit(str.charAt(i))) {
                    i++;
                }
            }
            return true;
        }
        return false;
    }

    public static int parseTagInt(String str, int i) {
        int i2 = 0;
        while (i < str.length()) {
            i2 = (i2 * 10) + (str.charAt(i) - '0');
            i++;
        }
        return i2;
    }

    public void forceExecuteBindings() {
        executeBindings();
    }

    public static <K, T> void setTo(Map<K, T> map, K k, T t) {
        if (map != null) {
            map.put(k, t);
        }
    }

    public static byte getFromArray(byte[] bArr, int i) {
        if (bArr == null || i < 0 || i >= bArr.length) {
            return (byte) 0;
        }
        return bArr[i];
    }

    public static char getFromArray(char[] cArr, int i) {
        if (cArr == null || i < 0 || i >= cArr.length) {
            return (char) 0;
        }
        return cArr[i];
    }

    public static float getFromArray(float[] fArr, int i) {
        return (fArr == null || i < 0 || i >= fArr.length) ? Utils.MEMORY_PRESSURE_0 : fArr[i];
    }

    public static int getFromArray(int[] iArr, int i) {
        if (iArr == null || i < 0 || i >= iArr.length) {
            return 0;
        }
        return iArr[i];
    }

    public static short getFromArray(short[] sArr, int i) {
        if (sArr == null || i < 0 || i >= sArr.length) {
            return (short) 0;
        }
        return sArr[i];
    }

    public static boolean getFromArray(boolean[] zArr, int i) {
        if (zArr == null || i < 0 || i >= zArr.length) {
            return false;
        }
        return zArr[i];
    }

    public static <T> T getFromArray(T[] tArr, int i) {
        if (tArr == null || i < 0 || i >= tArr.length) {
            return null;
        }
        return tArr[i];
    }

    public static double getFromArray(double[] dArr, int i) {
        if (dArr == null || i < 0 || i >= dArr.length) {
            return 0.0d;
        }
        return dArr[i];
    }

    public static long getFromArray(long[] jArr, int i) {
        if (jArr == null || i < 0 || i >= jArr.length) {
            return 0L;
        }
        return jArr[i];
    }

    public static void setTo(byte[] bArr, int i, byte b) {
        if (bArr == null || i < 0 || i >= bArr.length) {
            return;
        }
        bArr[i] = b;
    }

    public static void setTo(char[] cArr, int i, char c) {
        if (cArr == null || i < 0 || i >= cArr.length) {
            return;
        }
        cArr[i] = c;
    }

    public static void setTo(double[] dArr, int i, double d) {
        if (dArr == null || i < 0 || i >= dArr.length) {
            return;
        }
        dArr[i] = d;
    }

    public static void setTo(long[] jArr, int i, long j) {
        if (jArr == null || i < 0 || i >= jArr.length) {
            return;
        }
        jArr[i] = j;
    }

    public static void setTo(float[] fArr, int i, float f) {
        if (fArr == null || i < 0 || i >= fArr.length) {
            return;
        }
        fArr[i] = f;
    }

    public static void setTo(int[] iArr, int i, int i2) {
        if (iArr == null || i < 0 || i >= iArr.length) {
            return;
        }
        iArr[i] = i2;
    }

    public static <T> void setTo(T[] tArr, int i, T t) {
        if (tArr == null || i < 0 || i >= tArr.length) {
            return;
        }
        tArr[i] = t;
    }

    public static void setTo(short[] sArr, int i, short s) {
        if (sArr == null || i < 0 || i >= sArr.length) {
            return;
        }
        sArr[i] = s;
    }

    public static void setTo(boolean[] zArr, int i, boolean z) {
        if (zArr == null || i < 0 || i >= zArr.length) {
            return;
        }
        zArr[i] = z;
    }

    public static <T> void setTo(List<T> list, int i, T t) {
        if (list == null || i < 0 || i >= list.size()) {
            return;
        }
        list.set(i, t);
    }

    public static <T> void setTo(C03V<T> c03v, int i, T t) {
        if (c03v == null || i < 0) {
            return;
        }
        if (c03v.A01) {
            C03V.A00(c03v);
        }
        if (i < c03v.A00) {
            c03v.A02(i, t);
        }
    }

    @TargetApi(16)
    public static <T> void setTo(LongSparseArray<T> longSparseArray, int i, T t) {
        if (longSparseArray == null || i < 0 || i >= longSparseArray.size()) {
            return;
        }
        longSparseArray.put(i, t);
    }

    public static <T> void setTo(SparseArray<T> sparseArray, int i, T t) {
        if (sparseArray == null || i < 0 || i >= sparseArray.size()) {
            return;
        }
        sparseArray.put(i, t);
    }

    public static void setTo(SparseBooleanArray sparseBooleanArray, int i, boolean z) {
        if (sparseBooleanArray == null || i < 0 || i >= sparseBooleanArray.size()) {
            return;
        }
        sparseBooleanArray.put(i, z);
    }

    public static void setTo(SparseIntArray sparseIntArray, int i, int i2) {
        if (sparseIntArray == null || i < 0 || i >= sparseIntArray.size()) {
            return;
        }
        sparseIntArray.put(i, i2);
    }

    @TargetApi(18)
    public static void setTo(SparseLongArray sparseLongArray, int i, long j) {
        if (sparseLongArray == null || i < 0 || i >= sparseLongArray.size()) {
            return;
        }
        sparseLongArray.put(i, j);
    }

    public C3xa(InterfaceC01260Cc interfaceC01260Cc, View view, int i) {
        this.mRebindRunnable = new Runnable() { // from class: X.3xm
            public static final String __redex_internal_original_name = "ViewDataBinding$7";

            @Override // java.lang.Runnable
            public final void run() {
                C3xa c3xa;
                synchronized (this) {
                    c3xa = C3xa.this;
                    c3xa.mPendingRebind = false;
                }
                C3xa.processReferenceQueue();
                if (c3xa.mRoot.isAttachedToWindow()) {
                    c3xa.executePendingBindings();
                    return;
                }
                View view2 = c3xa.mRoot;
                View.OnAttachStateChangeListener onAttachStateChangeListener = C3xa.ROOT_REATTACHED_LISTENER;
                view2.removeOnAttachStateChangeListener(onAttachStateChangeListener);
                c3xa.mRoot.addOnAttachStateChangeListener(onAttachStateChangeListener);
            }
        };
        this.mPendingRebind = false;
        this.mRebindHalted = false;
        this.mBindingComponent = interfaceC01260Cc;
        this.mLocalFieldObservers = new C3xj[i];
        this.mRoot = view;
        if (Looper.myLooper() != null) {
            if (USE_CHOREOGRAPHER) {
                this.mChoreographer = Choreographer.getInstance();
                this.mFrameCallback = new Choreographer.FrameCallback() { // from class: X.3xs
                    @Override // android.view.Choreographer.FrameCallback
                    public final void doFrame(long j) {
                        C3xa.this.mRebindRunnable.run();
                    }
                };
                return;
            } else {
                this.mFrameCallback = null;
                this.mUIThreadHandler = new Handler(Looper.myLooper());
                return;
            }
        }
        throw AnonymousClass001.A0N("DataBinding must be created in view's UI Thread");
    }

    public static <T> T getFromList(C03V<T> c03v, int i) {
        if (c03v != null && i >= 0) {
            return (T) c03v.A01(i);
        }
        return null;
    }

    public static Object[] mapBindings(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, int i, C3xt c3xt, SparseIntArray sparseIntArray) {
        Object[] objArr = new Object[i];
        for (View view : viewArr) {
            mapBindings(interfaceC01260Cc, view, objArr, c3xt, sparseIntArray, true);
        }
        return objArr;
    }

    public static double parse(String str, double d) {
        try {
            return Double.parseDouble(str);
        } catch (NumberFormatException unused) {
            return d;
        }
    }

    public static double safeUnbox(Double d) {
        if (d == null) {
            return 0.0d;
        }
        return d.doubleValue();
    }

    public void setRootTag(View view) {
        view.setTag(R.id.dataBinding, this);
    }

    public boolean updateRegistration(int i, C1yC c1yC) {
        return updateRegistration(i, c1yC, CREATE_MAP_LISTENER);
    }

    @TargetApi(18)
    public static long getFromList(SparseLongArray sparseLongArray, int i) {
        if (sparseLongArray != null && i >= 0) {
            return sparseLongArray.get(i);
        }
        return 0L;
    }

    public static Object[] mapBindings(InterfaceC01260Cc interfaceC01260Cc, View view, int i, C3xt c3xt, SparseIntArray sparseIntArray) {
        Object[] objArr = new Object[i];
        mapBindings(interfaceC01260Cc, view, objArr, c3xt, sparseIntArray, true);
        return objArr;
    }

    public static byte parse(String str, byte b) {
        try {
            return Byte.parseByte(str);
        } catch (NumberFormatException unused) {
            return b;
        }
    }

    public static long safeUnbox(Long l) {
        if (l == null) {
            return 0L;
        }
        return l.longValue();
    }

    public boolean updateRegistration(int i, C3zX c3zX) {
        return updateRegistration(i, c3zX, CREATE_LIST_LISTENER);
    }

    @TargetApi(16)
    public static <T> T getFromList(LongSparseArray<T> longSparseArray, int i) {
        if (longSparseArray != null && i >= 0) {
            return longSparseArray.get(i);
        }
        return null;
    }

    public static float parse(String str, float f) {
        try {
            return Float.parseFloat(str);
        } catch (NumberFormatException unused) {
            return f;
        }
    }

    public static byte safeUnbox(Byte b) {
        if (b == null) {
            return (byte) 0;
        }
        return b.byteValue();
    }

    public boolean updateRegistration(int i, InterfaceC164744j interfaceC164744j) {
        return updateRegistration(i, interfaceC164744j, CREATE_PROPERTY_LISTENER);
    }

    public static int getFromList(SparseIntArray sparseIntArray, int i) {
        if (sparseIntArray != null && i >= 0) {
            return sparseIntArray.get(i);
        }
        return 0;
    }

    public static int parse(String str, int i) {
        try {
            return Integer.parseInt(str);
        } catch (NumberFormatException unused) {
            return i;
        }
    }

    public static char safeUnbox(Character ch) {
        if (ch == null) {
            return (char) 0;
        }
        return ch.charValue();
    }

    public static <T> T getFromList(SparseArray<T> sparseArray, int i) {
        if (sparseArray != null && i >= 0) {
            return sparseArray.get(i);
        }
        return null;
    }

    public static long parse(String str, long j) {
        try {
            return Long.parseLong(str);
        } catch (NumberFormatException unused) {
            return j;
        }
    }

    public static float safeUnbox(Float f) {
        return f == null ? Utils.MEMORY_PRESSURE_0 : f.floatValue();
    }

    public static boolean getFromList(SparseBooleanArray sparseBooleanArray, int i) {
        if (sparseBooleanArray != null && i >= 0) {
            return sparseBooleanArray.get(i);
        }
        return false;
    }

    public static short parse(String str, short s) {
        try {
            return Short.parseShort(str);
        } catch (NumberFormatException unused) {
            return s;
        }
    }

    public static short safeUnbox(Short sh) {
        if (sh == null) {
            return (short) 0;
        }
        return sh.shortValue();
    }

    public static boolean parse(String str, boolean z) {
        if (str != null) {
            return Boolean.parseBoolean(str);
        }
        return z;
    }

    public static boolean safeUnbox(Boolean bool) {
        if (bool == null) {
            return false;
        }
        return bool.booleanValue();
    }
}
