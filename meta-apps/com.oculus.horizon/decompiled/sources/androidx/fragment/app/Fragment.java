package androidx.fragment.app;

import android.animation.Animator;
import android.annotation.SuppressLint;
import android.app.Activity;
import android.content.ComponentCallbacks;
import android.content.Context;
import android.content.Intent;
import android.content.IntentSender;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Parcel;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.util.SparseArray;
import android.view.ContextMenu;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.view.animation.Animation;
import androidx.activity.result.IntentSenderRequest;
import androidx.annotation.CallSuper;
import androidx.annotation.ContentView;
import androidx.annotation.LayoutRes;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.annotation.StringRes;
import androidx.annotation.UiThread;
import androidx.fragment.app.Fragment;
import com.facebook.FacebookSdk;
import com.oculus.horizon.R;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.UUID;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;
import kotlin.AbstractC004504y;
import kotlin.AbstractC01560Cz;
import kotlin.AbstractC01700Dx;
import kotlin.AbstractC01740Ee;
import kotlin.AbstractC04930gD;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass032;
import kotlin.C003303x;
import kotlin.C01470Cn;
import kotlin.C01670Du;
import kotlin.C01720Dz;
import kotlin.C01e;
import kotlin.C01f;
import kotlin.C01g;
import kotlin.C01j;
import kotlin.C01p;
import kotlin.C02h;
import kotlin.C03900dT;
import kotlin.C03I;
import kotlin.C06880n2;
import kotlin.C07700p1;
import kotlin.C08330qG;
import kotlin.C09U;
import kotlin.C09W;
import kotlin.C09Y;
import kotlin.C0Cp;
import kotlin.C0DH;
import kotlin.C0DQ;
import kotlin.C0EB;
import kotlin.C0ED;
import kotlin.C0EE;
import kotlin.C0EF;
import kotlin.C0EH;
import kotlin.C0EN;
import kotlin.C0EW;
import kotlin.C0EZ;
import kotlin.C0F9;
import kotlin.C0GQ;
import kotlin.C0GR;
import kotlin.C0GS;
import kotlin.C0QW;
import kotlin.C0Zv;
import kotlin.InterfaceC01490Cq;
import kotlin.InterfaceC01730Ea;
import kotlin.InterfaceC07830pK;

/* loaded from: classes.dex */
public class Fragment implements C0EH, InterfaceC01730Ea, InterfaceC07830pK, ComponentCallbacks, View.OnCreateContextMenuListener, C01f, C0EB {
    public static final int ACTIVITY_CREATED = 4;
    public static final int ATTACHED = 0;
    public static final int AWAITING_ENTER_EFFECTS = 6;
    public static final int AWAITING_EXIT_EFFECTS = 3;
    public static final int CREATED = 1;
    public static final int INITIALIZING = -1;
    public static final int RESUMED = 7;
    public static final int STARTED = 5;
    public static final Object USE_DEFAULT_TRANSITION = AnonymousClass001.A00();
    public static final int VIEW_CREATED = 2;
    public boolean mAdded;
    public C01470Cn mAnimationInfo;
    public Bundle mArguments;
    public int mBackStackNesting;
    public boolean mCalled;

    @NonNull
    public C0F9 mChildFragmentManager;
    public ViewGroup mContainer;
    public int mContainerId;

    @LayoutRes
    public int mContentLayoutId;
    public C0EW mDefaultFactory;
    public boolean mDeferStart;
    public boolean mDetached;
    public int mFragmentId;
    public C0F9 mFragmentManager;
    public boolean mFromLayout;
    public boolean mHasMenu;
    public boolean mHidden;
    public boolean mHiddenChanged;
    public AbstractC04930gD<?> mHost;
    public boolean mInLayout;
    public boolean mIsCreated;
    public boolean mIsNewlyAdded;
    public Boolean mIsPrimaryNavigationFragment;
    public LayoutInflater mLayoutInflater;
    public C0Zv mLifecycleRegistry;
    public C0EE mMaxState;
    public boolean mMenuVisible;
    public final AtomicInteger mNextLocalRequestCode;
    public final ArrayList<C0Cp> mOnPreAttachedListeners;
    public Fragment mParentFragment;
    public boolean mPerformedCreateView;
    public float mPostponedAlpha;
    public Runnable mPostponedDurationRunnable;
    public boolean mRemoving;
    public boolean mRestored;
    public boolean mRetainInstance;
    public boolean mRetainInstanceChangedWhileDetached;
    public Bundle mSavedFragmentState;
    public C0GS mSavedStateRegistryController;

    @Nullable
    public Boolean mSavedUserVisibleHint;
    public Bundle mSavedViewRegistryState;
    public SparseArray<Parcelable> mSavedViewState;
    public int mState;
    public String mTag;
    public Fragment mTarget;
    public int mTargetRequestCode;
    public String mTargetWho;
    public boolean mUserVisibleHint;
    public View mView;

    @Nullable
    public C09U mViewLifecycleOwner;
    public C06880n2<C0EH> mViewLifecycleOwnerLiveData;

    @NonNull
    public String mWho;

    @SuppressLint({"BanParcelableUsage, ParcelClassLoader"})
    public static class SavedState implements Parcelable {

        @NonNull
        public static final Parcelable.Creator<SavedState> CREATOR = new Parcelable.ClassLoaderCreator<SavedState>() { // from class: X.0Cr
            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
                return new Fragment.SavedState(parcel, null);
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
                return new Fragment.SavedState[i];
            }

            @Override // android.os.Parcelable.ClassLoaderCreator
            public final /* bridge */ /* synthetic */ Fragment.SavedState createFromParcel(Parcel parcel, ClassLoader classLoader) {
                return new Fragment.SavedState(parcel, classLoader);
            }
        };
        public final Bundle A00;

        @Override // android.os.Parcelable
        public final int describeContents() {
            return 0;
        }

        @Override // android.os.Parcelable
        public final void writeToParcel(@NonNull Parcel parcel, int i) {
            parcel.writeBundle(this.A00);
        }

        public SavedState(@NonNull Parcel parcel, @Nullable ClassLoader classLoader) {
            Bundle bundle = parcel.readBundle();
            this.A00 = bundle;
            if (classLoader == null || bundle == null) {
                return;
            }
            bundle.setClassLoader(classLoader);
        }
    }

    @NonNull
    @Deprecated
    public static Fragment instantiate(@NonNull Context context, @NonNull String str) {
        return instantiate(context, str, null);
    }

    @NonNull
    private <I, O> C01g<I> prepareCallInternal(@NonNull final C01p<I, O> c01p, @NonNull final AnonymousClass032<Void, C01j> anonymousClass032, @NonNull final C01e<O> c01e) {
        if (this.mState > 1) {
            throw AnonymousClass000.A0J(AnonymousClass000.A0U(" is attempting to registerForActivityResult after being created. Fragments must call registerForActivityResult() before they are created (i.e. initialization, onAttach(), or onCreate()).", AnonymousClass000.A0d(this, "Fragment ")));
        }
        final AtomicReference atomicReference = new AtomicReference();
        registerOnPreAttachListener(new C0Cp() { // from class: X.0k7
            @Override // kotlin.C0Cp
            public final void A00() {
                Fragment fragment = this;
                String strGenerateActivityResultKey = fragment.generateActivityResultKey();
                C01j c01j = (C01j) anonymousClass032.apply(null);
                atomicReference.set(c01j.A01(c01e, c01p, fragment, strGenerateActivityResultKey));
            }
        });
        return new C01g<I>() { // from class: X.0ik
            @Override // kotlin.C01g
            public final void A00() {
                C01g c01g = (C01g) atomicReference.getAndSet(null);
                if (c01g != null) {
                    c01g.A00();
                }
            }

            /* JADX WARN: Incorrect types in method signature: (TI;LX/03p;)V */
            @Override // kotlin.C01g
            public final void A01(C03p c03p, @Nullable Object obj) {
                C01g c01g = (C01g) atomicReference.get();
                if (c01g == null) {
                    throw AnonymousClass000.A0J("Operation cannot be started before fragment is in created state");
                }
                c01g.A01(c03p, obj);
            }
        };
    }

    @CallSuper
    @MainThread
    @Deprecated
    public void onActivityCreated(@Nullable Bundle bundle) {
        this.mCalled = true;
    }

    @CallSuper
    @MainThread
    public void onAttach(@NonNull Context context) {
        this.mCalled = true;
        if (this.mHost != null) {
            this.mCalled = false;
            this.mCalled = true;
        }
    }

    @MainThread
    @Deprecated
    public void onAttachFragment(@NonNull Fragment fragment) {
    }

    @Override // android.content.ComponentCallbacks
    @CallSuper
    public void onConfigurationChanged(@NonNull Configuration configuration) {
        this.mCalled = true;
    }

    @MainThread
    public boolean onContextItemSelected(@NonNull MenuItem menuItem) {
        return false;
    }

    @CallSuper
    @MainThread
    public void onCreate(@Nullable Bundle bundle) {
        this.mCalled = true;
        restoreChildFragmentState(bundle);
        C0F9 c0f9 = this.mChildFragmentManager;
        if (c0f9.A00 < 1) {
            C01670Du.A00(c0f9);
            C0F9.A08(c0f9, 1);
        }
    }

    @Nullable
    @MainThread
    public Animation onCreateAnimation(int i, boolean z, int i2) {
        return null;
    }

    @Nullable
    @MainThread
    public Animator onCreateAnimator(int i, boolean z, int i2) {
        return null;
    }

    @MainThread
    public void onCreateOptionsMenu(@NonNull Menu menu, @NonNull MenuInflater menuInflater) {
    }

    @CallSuper
    @MainThread
    public void onDestroy() {
        this.mCalled = true;
    }

    @MainThread
    public void onDestroyOptionsMenu() {
    }

    @CallSuper
    @MainThread
    public void onDestroyView() {
        this.mCalled = true;
    }

    @CallSuper
    @MainThread
    public void onDetach() {
        this.mCalled = true;
    }

    @MainThread
    public void onHiddenChanged(boolean z) {
    }

    @CallSuper
    @UiThread
    public void onInflate(@NonNull Context context, @NonNull AttributeSet attributeSet, @Nullable Bundle bundle) {
        this.mCalled = true;
        if (this.mHost != null) {
            this.mCalled = false;
            this.mCalled = true;
        }
    }

    @Override // android.content.ComponentCallbacks
    @CallSuper
    @MainThread
    public void onLowMemory() {
        this.mCalled = true;
    }

    public void onMultiWindowModeChanged(boolean z) {
    }

    @MainThread
    public boolean onOptionsItemSelected(@NonNull MenuItem menuItem) {
        return false;
    }

    @MainThread
    public void onOptionsMenuClosed(@NonNull Menu menu) {
    }

    @CallSuper
    @MainThread
    public void onPause() {
        this.mCalled = true;
    }

    public void onPictureInPictureModeChanged(boolean z) {
    }

    @MainThread
    public void onPrepareOptionsMenu(@NonNull Menu menu) {
    }

    @MainThread
    public void onPrimaryNavigationFragmentChanged(boolean z) {
    }

    @Deprecated
    public void onRequestPermissionsResult(int i, @NonNull String[] strArr, @NonNull int[] iArr) {
    }

    @CallSuper
    @MainThread
    public void onResume() {
        this.mCalled = true;
    }

    @MainThread
    public void onSaveInstanceState(@NonNull Bundle bundle) {
    }

    @CallSuper
    @MainThread
    public void onStart() {
        this.mCalled = true;
    }

    @CallSuper
    @MainThread
    public void onStop() {
        this.mCalled = true;
    }

    @MainThread
    public void onViewCreated(@NonNull View view, @Nullable Bundle bundle) {
    }

    @CallSuper
    @MainThread
    public void onViewStateRestored(@Nullable Bundle bundle) {
        this.mCalled = true;
    }

    public void performDetach() {
        this.mState = -1;
        this.mCalled = false;
        onDetach();
        this.mLayoutInflater = null;
        if (!this.mCalled) {
            throw new C01720Dz(AnonymousClass000.A0U(" did not call through to super.onDetach()", AnonymousClass000.A0d(this, "Fragment ")));
        }
        C0F9 c0f9 = this.mChildFragmentManager;
        if (c0f9.A0G) {
            return;
        }
        c0f9.A0L();
        this.mChildFragmentManager = new C09W();
    }

    public void startActivity(@SuppressLint({"UnknownNullness"}) Intent intent) {
        startActivity(intent, null);
    }

    @Deprecated
    public void startActivityForResult(@SuppressLint({"UnknownNullness"}) Intent intent, int i) {
        startActivityForResult(intent, i, null);
    }

    @Deprecated
    public void startIntentSenderForResult(@SuppressLint({"UnknownNullness"}) IntentSender intentSender, int i, @Nullable Intent intent, int i2, int i3, int i4, @Nullable Bundle bundle) throws IntentSender.SendIntentException {
        String strA0U;
        Intent intent2 = intent;
        if (this.mHost != null) {
            C0F9 parentFragmentManager = getParentFragmentManager();
            if (parentFragmentManager.A04 != null) {
                if (bundle != null) {
                    if (intent == null) {
                        intent2 = new Intent();
                        intent2.putExtra("androidx.fragment.extra.ACTIVITY_OPTIONS_BUNDLE", true);
                    }
                    intent2.putExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE", bundle);
                }
                IntentSenderRequest intentSenderRequest = new IntentSenderRequest(intent2, intentSender, i2, i3);
                parentFragmentManager.A0B.addLast(new FragmentManager$LaunchedFragmentInfo(this.mWho, i));
                parentFragmentManager.A04.A01(null, intentSenderRequest);
                return;
            }
            AbstractC04930gD<?> abstractC04930gD = parentFragmentManager.A08;
            if (i == -1) {
                abstractC04930gD.A00.startIntentSenderForResult(intentSender, -1, intent2, i2, i3, i4, bundle);
                return;
            }
            strA0U = "Starting intent sender with a requestCode requires a FragmentActivity host";
        } else {
            StringBuilder sbA0e = AnonymousClass000.A0e("Fragment ");
            sbA0e.append(this);
            strA0U = AnonymousClass000.A0U(" not attached to Activity", sbA0e);
        }
        throw AnonymousClass000.A0J(strA0U);
    }

    public void unregisterForContextMenu(@NonNull View view) {
        view.setOnCreateContextMenuListener(null);
    }

    private C01470Cn ensureAnimationInfo() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn != null) {
            return c01470Cn;
        }
        C01470Cn c01470Cn2 = new C01470Cn();
        this.mAnimationInfo = c01470Cn2;
        return c01470Cn2;
    }

    private int getMinimumMaxLifecycleState() {
        Fragment fragment;
        C0EE c0ee = this.mMaxState;
        return (c0ee == C0EE.INITIALIZED || (fragment = this.mParentFragment) == null) ? c0ee.ordinal() : Math.min(c0ee.ordinal(), fragment.getMinimumMaxLifecycleState());
    }

    private void initLifecycle() {
        this.mLifecycleRegistry = new C0Zv(this);
        this.mSavedStateRegistryController = new C0GS(this);
        this.mDefaultFactory = null;
    }

    private void registerOnPreAttachListener(@NonNull C0Cp c0Cp) {
        if (this.mState >= 0) {
            c0Cp.A00();
        } else {
            this.mOnPreAttachedListeners.add(c0Cp);
        }
    }

    public void callStartTransitionListener(boolean z) {
        ViewGroup viewGroup;
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn != null) {
            c01470Cn.A0M = false;
            c01470Cn.A0B = null;
        }
        if (this.mView == null || (viewGroup = this.mContainer) == null || this.mFragmentManager == null) {
            return;
        }
        final AbstractC01700Dx abstractC01700DxA00 = AbstractC01700Dx.A00(viewGroup);
        abstractC01700DxA00.A05();
        if (z) {
            this.mHost.A02.post(new Runnable() { // from class: X.0Cm
                public static final String __redex_internal_original_name = "Fragment$3";

                @Override // java.lang.Runnable
                public final void run() {
                    abstractC01700DxA00.A06();
                }
            });
        } else {
            abstractC01700DxA00.A06();
        }
    }

    @NonNull
    public AbstractC01560Cz createFragmentContainer() {
        return new C07700p1(this);
    }

    @Nullable
    public Fragment findFragmentByWho(@NonNull String str) {
        return str.equals(this.mWho) ? this : this.mChildFragmentManager.A0T.A01(str);
    }

    @NonNull
    public String generateActivityResultKey() {
        StringBuilder sbA0f = AnonymousClass000.A0f("fragment_");
        sbA0f.append(this.mWho);
        sbA0f.append("_rq#");
        sbA0f.append(this.mNextLocalRequestCode.getAndIncrement());
        return sbA0f.toString();
    }

    @Nullable
    public final FragmentActivity getActivity() {
        AbstractC04930gD<?> abstractC04930gD = this.mHost;
        if (abstractC04930gD == null) {
            return null;
        }
        return (FragmentActivity) abstractC04930gD.A00;
    }

    public boolean getAllowEnterTransitionOverlap() {
        Boolean bool;
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null || (bool = c01470Cn.A0C) == null) {
            return true;
        }
        return bool.booleanValue();
    }

    public boolean getAllowReturnTransitionOverlap() {
        Boolean bool;
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null || (bool = c01470Cn.A0D) == null) {
            return true;
        }
        return bool.booleanValue();
    }

    public View getAnimatingAway() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return null;
        }
        return c01470Cn.A07;
    }

    public Animator getAnimator() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return null;
        }
        return c01470Cn.A06;
    }

    @NonNull
    public final C0F9 getChildFragmentManager() {
        if (this.mHost != null) {
            return this.mChildFragmentManager;
        }
        throw AnonymousClass000.A0J(AnonymousClass000.A0U(" has not been attached yet.", AnonymousClass000.A0d(this, "Fragment ")));
    }

    @Nullable
    public Context getContext() {
        AbstractC04930gD<?> abstractC04930gD = this.mHost;
        if (abstractC04930gD == null) {
            return null;
        }
        return abstractC04930gD.A01;
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0029, code lost:
    
        if (kotlin.AnonymousClass000.A1M(android.util.Log.isLoggable("FragmentManager", 3) ? 1 : 0) == false) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x002b, code lost:
    
        requireContext().getApplicationContext();
     */
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public kotlin.C0EW getDefaultViewModelProviderFactory() {
        /*
            r3 = this;
            X.0F9 r0 = r3.mFragmentManager
            if (r0 == 0) goto L43
            X.0EW r1 = r3.mDefaultFactory
            if (r1 != 0) goto L3b
            r2 = 0
            android.content.Context r0 = r3.requireContext()
            android.content.Context r1 = r0.getApplicationContext()
        L11:
            boolean r0 = r1 instanceof android.content.ContextWrapper
            if (r0 == 0) goto L1e
            boolean r0 = r1 instanceof android.app.Application
            if (r0 == 0) goto L3c
            r2 = r1
            android.app.Application r2 = (android.app.Application) r2
            if (r2 != 0) goto L32
        L1e:
            r1 = 3
            java.lang.String r0 = "FragmentManager"
            boolean r0 = android.util.Log.isLoggable(r0, r1)
            boolean r0 = kotlin.AnonymousClass000.A1M(r0)
            if (r0 == 0) goto L32
            android.content.Context r0 = r3.requireContext()
            r0.getApplicationContext()
        L32:
            android.os.Bundle r0 = r3.mArguments
            X.09L r1 = new X.09L
            r1.<init>(r2, r0, r3)
            r3.mDefaultFactory = r1
        L3b:
            return r1
        L3c:
            android.content.ContextWrapper r1 = (android.content.ContextWrapper) r1
            android.content.Context r1 = r1.getBaseContext()
            goto L11
        L43:
            java.lang.String r0 = "Can't access ViewModels from detached fragment"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.fragment.app.Fragment.getDefaultViewModelProviderFactory():X.0EW");
    }

    public int getEnterAnim() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return 0;
        }
        return c01470Cn.A01;
    }

    @Nullable
    public Object getEnterTransition() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return null;
        }
        return c01470Cn.A0E;
    }

    public int getExitAnim() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return 0;
        }
        return c01470Cn.A02;
    }

    @Nullable
    public Object getExitTransition() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return null;
        }
        return c01470Cn.A0F;
    }

    public View getFocusedView() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return null;
        }
        return c01470Cn.A08;
    }

    @Nullable
    public final Object getHost() {
        AbstractC04930gD<?> abstractC04930gD = this.mHost;
        if (abstractC04930gD == null) {
            return null;
        }
        return ((C09Y) abstractC04930gD).A00;
    }

    @NonNull
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    @Deprecated
    public LayoutInflater getLayoutInflater(@Nullable Bundle bundle) {
        AbstractC04930gD<?> abstractC04930gD = this.mHost;
        if (abstractC04930gD == null) {
            throw AnonymousClass000.A0J("onGetLayoutInflater() cannot be executed until the Fragment is attached to the FragmentManager.");
        }
        FragmentActivity fragmentActivity = ((C09Y) abstractC04930gD).A00;
        LayoutInflater layoutInflaterCloneInContext = fragmentActivity.getLayoutInflater().cloneInContext(fragmentActivity);
        layoutInflaterCloneInContext.setFactory2(this.mChildFragmentManager.A0Q);
        return layoutInflaterCloneInContext;
    }

    public int getNextTransition() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return 0;
        }
        return c01470Cn.A03;
    }

    @NonNull
    public final C0F9 getParentFragmentManager() {
        C0F9 c0f9 = this.mFragmentManager;
        if (c0f9 != null) {
            return c0f9;
        }
        throw AnonymousClass000.A0J(AnonymousClass000.A0U(" not associated with a fragment manager.", AnonymousClass000.A0d(this, "Fragment ")));
    }

    public boolean getPopDirection() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return false;
        }
        return c01470Cn.A0O;
    }

    public int getPopEnterAnim() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return 0;
        }
        return c01470Cn.A04;
    }

    public int getPopExitAnim() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return 0;
        }
        return c01470Cn.A05;
    }

    public float getPostOnViewCreatedAlpha() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return 1.0f;
        }
        return c01470Cn.A00;
    }

    @Nullable
    public Object getReenterTransition() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return null;
        }
        Object obj = c01470Cn.A0G;
        return obj == USE_DEFAULT_TRANSITION ? getExitTransition() : obj;
    }

    @Nullable
    public Object getReturnTransition() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return null;
        }
        Object obj = c01470Cn.A0H;
        return obj == USE_DEFAULT_TRANSITION ? getEnterTransition() : obj;
    }

    @Override // kotlin.InterfaceC07830pK
    @NonNull
    public final C0GQ getSavedStateRegistry() {
        return this.mSavedStateRegistryController.A01;
    }

    @Nullable
    public Object getSharedElementEnterTransition() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return null;
        }
        return c01470Cn.A0I;
    }

    @Nullable
    public Object getSharedElementReturnTransition() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return null;
        }
        Object obj = c01470Cn.A0J;
        return obj == USE_DEFAULT_TRANSITION ? getSharedElementEnterTransition() : obj;
    }

    @NonNull
    public ArrayList<String> getSharedElementSourceNames() {
        ArrayList<String> arrayList;
        C01470Cn c01470Cn = this.mAnimationInfo;
        return (c01470Cn == null || (arrayList = c01470Cn.A0K) == null) ? AnonymousClass000.A0j() : arrayList;
    }

    @NonNull
    public ArrayList<String> getSharedElementTargetNames() {
        ArrayList<String> arrayList;
        C01470Cn c01470Cn = this.mAnimationInfo;
        return (c01470Cn == null || (arrayList = c01470Cn.A0L) == null) ? AnonymousClass000.A0j() : arrayList;
    }

    @Nullable
    @Deprecated
    public final Fragment getTargetFragment() {
        String str;
        Fragment fragment = this.mTarget;
        if (fragment != null) {
            return fragment;
        }
        C0F9 c0f9 = this.mFragmentManager;
        if (c0f9 == null || (str = this.mTargetWho) == null) {
            return null;
        }
        return c0f9.A0G(str);
    }

    @NonNull
    @MainThread
    public C0EH getViewLifecycleOwner() {
        C09U c09u = this.mViewLifecycleOwner;
        if (c09u != null) {
            return c09u;
        }
        throw AnonymousClass000.A0J("Can't access the Fragment View's LifecycleOwner when getView() is null i.e., before onCreateView() or after onDestroyView()");
    }

    @Override // kotlin.InterfaceC01730Ea
    @NonNull
    public C0EZ getViewModelStore() {
        String str;
        C0F9 c0f9 = this.mFragmentManager;
        if (c0f9 == null) {
            str = "Can't access ViewModels from detached fragment";
        } else {
            if (getMinimumMaxLifecycleState() != C0EE.INITIALIZED.ordinal()) {
                HashMap<String, C0EZ> map = c0f9.A09.A04;
                C0EZ c0ez = map.get(this.mWho);
                if (c0ez != null) {
                    return c0ez;
                }
                C0EZ c0ez2 = new C0EZ();
                map.put(this.mWho, c0ez2);
                return c0ez2;
            }
            str = "Calling getViewModelStore() before a Fragment reaches onCreate() when using setMaxLifecycle(INITIALIZED) is not supported";
        }
        throw AnonymousClass000.A0J(str);
    }

    public final boolean isAdded() {
        return this.mHost != null && this.mAdded;
    }

    public boolean isHideReplaced() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return false;
        }
        return c01470Cn.A0N;
    }

    public final boolean isInBackStack() {
        return AnonymousClass000.A1P(this.mBackStackNesting);
    }

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public final boolean isMenuVisible() {
        Fragment fragment;
        if (this.mMenuVisible) {
            return this.mFragmentManager == null || (fragment = this.mParentFragment) == null || fragment.isMenuVisible();
        }
        return false;
    }

    public boolean isPostponed() {
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (c01470Cn == null) {
            return false;
        }
        return c01470Cn.A0M;
    }

    public final boolean isRemovingParent() {
        Fragment fragment = this.mParentFragment;
        if (fragment != null) {
            return fragment.mRemoving || fragment.isRemovingParent();
        }
        return false;
    }

    public final boolean isResumed() {
        return this.mState >= 7;
    }

    public final boolean isStateSaved() {
        C0F9 c0f9 = this.mFragmentManager;
        if (c0f9 == null) {
            return false;
        }
        return c0f9.A0K || c0f9.A0L;
    }

    public void noteStateNotSaved() {
        this.mChildFragmentManager.A0M();
    }

    @Nullable
    @MainThread
    public View onCreateView(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, @Nullable Bundle bundle) {
        int i = this.mContentLayoutId;
        if (i != 0) {
            return layoutInflater.inflate(i, viewGroup, false);
        }
        return null;
    }

    public void performActivityCreated(Bundle bundle) {
        this.mChildFragmentManager.A0M();
        this.mState = 3;
        this.mCalled = false;
        this.mCalled = true;
        restoreViewState();
        C0F9 c0f9 = this.mChildFragmentManager;
        C01670Du.A00(c0f9);
        C0F9.A08(c0f9, 4);
    }

    public void performAttach() {
        Iterator<C0Cp> it = this.mOnPreAttachedListeners.iterator();
        while (it.hasNext()) {
            it.next().A00();
        }
        this.mOnPreAttachedListeners.clear();
        this.mChildFragmentManager.A0S(this, createFragmentContainer(), this.mHost);
        this.mState = 0;
        this.mCalled = false;
        onAttach(this.mHost.A01);
        if (!this.mCalled) {
            throw new C01720Dz(AnonymousClass000.A0U(" did not call through to super.onAttach()", AnonymousClass000.A0d(this, "Fragment ")));
        }
        Iterator<C0DH> it2 = this.mFragmentManager.A0X.iterator();
        while (it2.hasNext()) {
            it2.next();
        }
        C0F9 c0f9 = this.mChildFragmentManager;
        C01670Du.A00(c0f9);
        C0F9.A08(c0f9, 0);
    }

    public boolean performContextItemSelected(@NonNull MenuItem menuItem) {
        if (this.mHidden) {
            return false;
        }
        C0F9 c0f9 = this.mChildFragmentManager;
        if (c0f9.A00 < 1) {
            return false;
        }
        Iterator itA00 = C0DQ.A00(c0f9);
        while (itA00.hasNext()) {
            Fragment fragmentA09 = AnonymousClass000.A09(itA00);
            if (fragmentA09 != null && fragmentA09.performContextItemSelected(menuItem)) {
                return true;
            }
        }
        return false;
    }

    public void performCreate(Bundle bundle) {
        this.mChildFragmentManager.A0M();
        this.mState = 1;
        this.mCalled = false;
        this.mLifecycleRegistry.A04(new C0GR() { // from class: androidx.fragment.app.Fragment.5
            @Override // kotlin.C0GR
            public final void A5r(@NonNull C0ED c0ed, @NonNull C0EH c0eh) {
                View view;
                if (c0ed != C0ED.ON_STOP || (view = Fragment.this.mView) == null) {
                    return;
                }
                view.cancelPendingInputEvents();
            }
        });
        this.mSavedStateRegistryController.A00(bundle);
        onCreate(bundle);
        this.mIsCreated = true;
        if (!this.mCalled) {
            throw new C01720Dz(AnonymousClass000.A0U(" did not call through to super.onCreate()", AnonymousClass000.A0d(this, "Fragment ")));
        }
        this.mLifecycleRegistry.A06(C0ED.ON_CREATE);
    }

    public boolean performCreateOptionsMenu(@NonNull Menu menu, @NonNull MenuInflater menuInflater) {
        boolean z = false;
        if (this.mHidden) {
            return false;
        }
        if (this.mHasMenu && this.mMenuVisible) {
            z = true;
        }
        return z | this.mChildFragmentManager.A0b(menu, menuInflater);
    }

    public void performCreateView(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, @Nullable Bundle bundle) {
        this.mChildFragmentManager.A0M();
        this.mPerformedCreateView = true;
        this.mViewLifecycleOwner = new C09U(this, getViewModelStore());
        View viewOnCreateView = onCreateView(layoutInflater, viewGroup, bundle);
        this.mView = viewOnCreateView;
        C09U c09u = this.mViewLifecycleOwner;
        if (viewOnCreateView == null) {
            if (c09u.A00 != null) {
                throw AnonymousClass000.A0J("Called getViewLifecycleOwner() but onCreateView() returned null");
            }
            this.mViewLifecycleOwner = null;
            return;
        }
        c09u.A00();
        this.mView.setTag(R.id.view_tree_lifecycle_owner, this.mViewLifecycleOwner);
        this.mView.setTag(R.id.view_tree_view_model_store_owner, this.mViewLifecycleOwner);
        View view = this.mView;
        C09U c09u2 = this.mViewLifecycleOwner;
        C03900dT.A01(0, view);
        view.setTag(R.id.view_tree_saved_state_registry_owner, c09u2);
        this.mViewLifecycleOwnerLiveData.A03(this.mViewLifecycleOwner);
    }

    public void performDestroy() {
        this.mChildFragmentManager.A0L();
        this.mLifecycleRegistry.A06(C0ED.ON_DESTROY);
        this.mState = 0;
        this.mCalled = false;
        this.mIsCreated = false;
        onDestroy();
        if (!this.mCalled) {
            throw new C01720Dz(AnonymousClass000.A0U(" did not call through to super.onDestroy()", AnonymousClass000.A0d(this, "Fragment ")));
        }
    }

    public void performDestroyView() {
        C0F9.A08(this.mChildFragmentManager, 1);
        if (this.mView != null) {
            C09U c09u = this.mViewLifecycleOwner;
            c09u.A00();
            if (c09u.A00.A02.isAtLeast(C0EE.CREATED)) {
                C09U c09u2 = this.mViewLifecycleOwner;
                c09u2.A00.A06(C0ED.ON_DESTROY);
            }
        }
        this.mState = 1;
        this.mCalled = false;
        onDestroyView();
        if (!this.mCalled) {
            throw new C01720Dz(AnonymousClass000.A0U(" did not call through to super.onDestroyView()", AnonymousClass000.A0d(this, "Fragment ")));
        }
        new C08330qG(this, getViewModelStore());
        this.mPerformedCreateView = false;
    }

    public void performMultiWindowModeChanged(boolean z) {
        Iterator itA00 = C0DQ.A00(this.mChildFragmentManager);
        while (itA00.hasNext()) {
            Fragment fragmentA09 = AnonymousClass000.A09(itA00);
            if (fragmentA09 != null) {
                fragmentA09.performMultiWindowModeChanged(z);
            }
        }
    }

    public boolean performOptionsItemSelected(@NonNull MenuItem menuItem) {
        if (this.mHidden) {
            return false;
        }
        C0F9 c0f9 = this.mChildFragmentManager;
        if (c0f9.A00 < 1) {
            return false;
        }
        Iterator itA00 = C0DQ.A00(c0f9);
        while (itA00.hasNext()) {
            Fragment fragmentA09 = AnonymousClass000.A09(itA00);
            if (fragmentA09 != null && fragmentA09.performOptionsItemSelected(menuItem)) {
                return true;
            }
        }
        return false;
    }

    public void performOptionsMenuClosed(@NonNull Menu menu) {
        if (this.mHidden) {
            return;
        }
        C0F9 c0f9 = this.mChildFragmentManager;
        if (c0f9.A00 >= 1) {
            Iterator itA00 = C0DQ.A00(c0f9);
            while (itA00.hasNext()) {
                Fragment fragmentA09 = AnonymousClass000.A09(itA00);
                if (fragmentA09 != null) {
                    fragmentA09.performOptionsMenuClosed(menu);
                }
            }
        }
    }

    public void performPause() {
        C0F9.A08(this.mChildFragmentManager, 5);
        if (this.mView != null) {
            C09U c09u = this.mViewLifecycleOwner;
            c09u.A00.A06(C0ED.ON_PAUSE);
        }
        this.mLifecycleRegistry.A06(C0ED.ON_PAUSE);
        this.mState = 6;
        this.mCalled = false;
        onPause();
        if (!this.mCalled) {
            throw new C01720Dz(AnonymousClass000.A0U(" did not call through to super.onPause()", AnonymousClass000.A0d(this, "Fragment ")));
        }
    }

    public void performPictureInPictureModeChanged(boolean z) {
        Iterator itA00 = C0DQ.A00(this.mChildFragmentManager);
        while (itA00.hasNext()) {
            Fragment fragmentA09 = AnonymousClass000.A09(itA00);
            if (fragmentA09 != null) {
                fragmentA09.performPictureInPictureModeChanged(z);
            }
        }
    }

    public boolean performPrepareOptionsMenu(@NonNull Menu menu) {
        boolean z = false;
        if (this.mHidden) {
            return false;
        }
        if (this.mHasMenu && this.mMenuVisible) {
            z = true;
        }
        return z | this.mChildFragmentManager.A0a(menu);
    }

    public void performPrimaryNavigationFragmentChanged() {
        boolean zA0c = this.mFragmentManager.A0c(this);
        Boolean bool = this.mIsPrimaryNavigationFragment;
        if (bool == null || bool.booleanValue() != zA0c) {
            this.mIsPrimaryNavigationFragment = Boolean.valueOf(zA0c);
            C0F9 c0f9 = this.mChildFragmentManager;
            C0F9.A07(c0f9);
            C0F9.A05(c0f9.A06, c0f9);
        }
    }

    public void performResume() {
        this.mChildFragmentManager.A0M();
        this.mChildFragmentManager.A0Y(true);
        this.mState = 7;
        this.mCalled = false;
        onResume();
        if (!this.mCalled) {
            throw new C01720Dz(AnonymousClass000.A0U(" did not call through to super.onResume()", AnonymousClass000.A0d(this, "Fragment ")));
        }
        C0Zv c0Zv = this.mLifecycleRegistry;
        C0ED c0ed = C0ED.ON_RESUME;
        c0Zv.A06(c0ed);
        if (this.mView != null) {
            this.mViewLifecycleOwner.A00.A06(c0ed);
        }
        C0F9 c0f9 = this.mChildFragmentManager;
        C01670Du.A00(c0f9);
        C0F9.A08(c0f9, 7);
    }

    public void performStart() {
        this.mChildFragmentManager.A0M();
        this.mChildFragmentManager.A0Y(true);
        this.mState = 5;
        this.mCalled = false;
        onStart();
        if (!this.mCalled) {
            throw new C01720Dz(AnonymousClass000.A0U(" did not call through to super.onStart()", AnonymousClass000.A0d(this, "Fragment ")));
        }
        C0Zv c0Zv = this.mLifecycleRegistry;
        C0ED c0ed = C0ED.ON_START;
        c0Zv.A06(c0ed);
        if (this.mView != null) {
            this.mViewLifecycleOwner.A00.A06(c0ed);
        }
        C0F9 c0f9 = this.mChildFragmentManager;
        C01670Du.A00(c0f9);
        C0F9.A08(c0f9, 5);
    }

    public void performStop() {
        C0F9 c0f9 = this.mChildFragmentManager;
        c0f9.A0L = true;
        c0f9.A09.A01 = true;
        C0F9.A08(c0f9, 4);
        if (this.mView != null) {
            C09U c09u = this.mViewLifecycleOwner;
            c09u.A00.A06(C0ED.ON_STOP);
        }
        this.mLifecycleRegistry.A06(C0ED.ON_STOP);
        this.mState = 4;
        this.mCalled = false;
        onStop();
        if (!this.mCalled) {
            throw new C01720Dz(AnonymousClass000.A0U(" did not call through to super.onStop()", AnonymousClass000.A0d(this, "Fragment ")));
        }
    }

    public void performViewCreated() {
        C0F9.A08(this.mChildFragmentManager, 2);
    }

    @NonNull
    @MainThread
    public final <I, O> C01g<I> registerForActivityResult(@NonNull C01p<I, O> c01p, @NonNull C01e<O> c01e) {
        return prepareCallInternal(c01p, new AnonymousClass032<Void, C01j>() { // from class: X.0nu
            @Override // kotlin.AnonymousClass032
            public final /* bridge */ /* synthetic */ C01j apply(Void r4) {
                Fragment fragment = this.A00;
                Object obj = fragment.mHost;
                return obj instanceof C01k ? ((C01k) obj).getActivityResultRegistry() : fragment.requireActivity().mActivityResultRegistry;
            }
        }, c01e);
    }

    @Deprecated
    public final void requestPermissions(@NonNull String[] strArr, int i) {
        if (this.mHost == null) {
            throw AnonymousClass000.A0J(AnonymousClass000.A0U(" not attached to Activity", AnonymousClass000.A0d(this, "Fragment ")));
        }
        C0F9 parentFragmentManager = getParentFragmentManager();
        if (parentFragmentManager.A02 != null) {
            parentFragmentManager.A0B.addLast(new FragmentManager$LaunchedFragmentInfo(this.mWho, i));
            parentFragmentManager.A02.A01(null, strArr);
        }
    }

    @NonNull
    public final Bundle requireArguments() {
        Bundle bundle = this.mArguments;
        if (bundle != null) {
            return bundle;
        }
        throw AnonymousClass000.A0J(AnonymousClass000.A0U(" does not have any arguments.", AnonymousClass000.A0d(this, "Fragment ")));
    }

    @NonNull
    public final Fragment requireParentFragment() {
        String strA0S;
        Fragment fragment = this.mParentFragment;
        if (fragment != null) {
            return fragment;
        }
        Context context = getContext();
        StringBuilder sbA0e = AnonymousClass000.A0e("Fragment ");
        if (context == null) {
            sbA0e.append(this);
            strA0S = AnonymousClass000.A0U(" is not attached to any Fragment or host", sbA0e);
        } else {
            sbA0e.append(this);
            sbA0e.append(" is not a child Fragment, it is directly attached to ");
            strA0S = AnonymousClass000.A0S(getContext(), sbA0e);
        }
        throw AnonymousClass000.A0J(strA0S);
    }

    @NonNull
    public final View requireView() {
        View view = this.mView;
        if (view != null) {
            return view;
        }
        throw AnonymousClass000.A0J(AnonymousClass000.A0U(" did not return a View from onCreateView() or this was called before onCreateView().", AnonymousClass000.A0d(this, "Fragment ")));
    }

    public void restoreChildFragmentState(@Nullable Bundle bundle) {
        Parcelable parcelable;
        if (bundle == null || (parcelable = bundle.getParcelable(FragmentActivity.FRAGMENTS_TAG)) == null) {
            return;
        }
        this.mChildFragmentManager.A0O(parcelable);
        C0F9 c0f9 = this.mChildFragmentManager;
        C01670Du.A00(c0f9);
        C0F9.A08(c0f9, 1);
    }

    public final void restoreViewState(Bundle bundle) {
        SparseArray<Parcelable> sparseArray = this.mSavedViewState;
        if (sparseArray != null) {
            this.mView.restoreHierarchyState(sparseArray);
            this.mSavedViewState = null;
        }
        if (this.mView != null) {
            C09U c09u = this.mViewLifecycleOwner;
            c09u.A01.A00(this.mSavedViewRegistryState);
            this.mSavedViewRegistryState = null;
        }
        this.mCalled = false;
        onViewStateRestored(bundle);
        if (!this.mCalled) {
            throw new C01720Dz(AnonymousClass000.A0U(" did not call through to super.onViewStateRestored()", AnonymousClass000.A0d(this, "Fragment ")));
        }
        if (this.mView != null) {
            C09U c09u2 = this.mViewLifecycleOwner;
            c09u2.A00.A06(C0ED.ON_CREATE);
        }
    }

    public void setAnimations(int i, int i2, int i3, int i4) {
        if (this.mAnimationInfo == null && i == 0 && i2 == 0 && i3 == 0 && i4 == 0) {
            return;
        }
        ensureAnimationInfo().A01 = i;
        ensureAnimationInfo().A02 = i2;
        ensureAnimationInfo().A04 = i3;
        ensureAnimationInfo().A05 = i4;
    }

    public void setArguments(@Nullable Bundle bundle) {
        if (this.mFragmentManager != null && isStateSaved()) {
            throw AnonymousClass000.A0J("Fragment already added and state has been saved");
        }
        this.mArguments = bundle;
    }

    public void setHasOptionsMenu(boolean z) {
        if (this.mHasMenu != z) {
            this.mHasMenu = z;
            if (!isAdded() || this.mHidden) {
                return;
            }
            ((C09Y) this.mHost).A00.invalidateOptionsMenu();
        }
    }

    public void setInitialSavedState(@Nullable SavedState savedState) {
        Bundle bundle;
        if (this.mFragmentManager != null) {
            throw AnonymousClass000.A0J("Fragment already added");
        }
        if (savedState == null || (bundle = savedState.A00) == null) {
            bundle = null;
        }
        this.mSavedFragmentState = bundle;
    }

    public void setMenuVisibility(boolean z) {
        if (this.mMenuVisible != z) {
            this.mMenuVisible = z;
            if (this.mHasMenu && isAdded() && !this.mHidden) {
                ((C09Y) this.mHost).A00.invalidateOptionsMenu();
            }
        }
    }

    public void setNextTransition(int i) {
        if (this.mAnimationInfo == null && i == 0) {
            return;
        }
        ensureAnimationInfo();
        this.mAnimationInfo.A03 = i;
    }

    public void setPopDirection(boolean z) {
        if (this.mAnimationInfo != null) {
            ensureAnimationInfo().A0O = z;
        }
    }

    @Deprecated
    public void setRetainInstance(boolean z) {
        this.mRetainInstance = z;
        C0F9 c0f9 = this.mFragmentManager;
        if (c0f9 == null) {
            this.mRetainInstanceChangedWhileDetached = true;
            return;
        }
        C01670Du c01670Du = c0f9.A09;
        boolean z2 = c01670Du.A01;
        if (!z) {
            if (z2) {
                return;
            }
            c01670Du.A03.remove(this.mWho);
        } else {
            if (z2) {
                return;
            }
            HashMap<String, Fragment> map = c01670Du.A03;
            if (map.containsKey(this.mWho)) {
                return;
            }
            map.put(this.mWho, this);
        }
    }

    @Deprecated
    public void setTargetFragment(@Nullable Fragment fragment, int i) {
        StringBuilder sbA0d;
        String str;
        C0F9 c0f9 = this.mFragmentManager;
        C0F9 c0f92 = fragment != null ? fragment.mFragmentManager : null;
        if (c0f9 == null || c0f92 == null || c0f9 == c0f92) {
            for (Fragment targetFragment = fragment; targetFragment != null; targetFragment = targetFragment.getTargetFragment()) {
                if (targetFragment.equals(this)) {
                    sbA0d = AnonymousClass000.A0d(fragment, "Setting ");
                    sbA0d.append(" as the target of ");
                    sbA0d.append(this);
                    str = " would create a target cycle";
                }
            }
            if (fragment == null) {
                this.mTargetWho = null;
            } else {
                if (this.mFragmentManager == null || fragment.mFragmentManager == null) {
                    this.mTargetWho = null;
                    this.mTarget = fragment;
                    this.mTargetRequestCode = i;
                    return;
                }
                this.mTargetWho = fragment.mWho;
            }
            this.mTarget = null;
            this.mTargetRequestCode = i;
            return;
        }
        sbA0d = AnonymousClass000.A0d(fragment, "Fragment ");
        str = " must share the same FragmentManager to be set as a target fragment";
        throw AnonymousClass000.A0H(AnonymousClass000.A0U(str, sbA0d));
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0033  */
    @java.lang.Deprecated
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setUserVisibleHint(boolean r6) {
        /*
            r5 = this;
            boolean r0 = r5.mUserVisibleHint
            r4 = 5
            if (r0 != 0) goto L2a
            if (r6 == 0) goto L2a
            int r0 = r5.mState
            if (r0 >= r4) goto L2a
            X.0F9 r3 = r5.mFragmentManager
            if (r3 == 0) goto L2a
            boolean r0 = r5.isAdded()
            if (r0 == 0) goto L2a
            boolean r0 = r5.mIsCreated
            if (r0 == 0) goto L2a
            X.0DO r2 = r3.A0K(r5)
            androidx.fragment.app.Fragment r1 = r2.A02
            boolean r0 = r1.mDeferStart
            if (r0 == 0) goto L2a
            boolean r0 = r3.A0H
            if (r0 == 0) goto L41
            r0 = 1
            r3.A0I = r0
        L2a:
            r5.mUserVisibleHint = r6
            int r0 = r5.mState
            if (r0 >= r4) goto L33
            r0 = 1
            if (r6 == 0) goto L34
        L33:
            r0 = 0
        L34:
            r5.mDeferStart = r0
            android.os.Bundle r0 = r5.mSavedFragmentState
            if (r0 == 0) goto L40
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r6)
            r5.mSavedUserVisibleHint = r0
        L40:
            return
        L41:
            r0 = 0
            r1.mDeferStart = r0
            r2.A02()
            goto L2a
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.fragment.app.Fragment.setUserVisibleHint(boolean):void");
    }

    public boolean shouldShowRequestPermissionRationale(@NonNull String str) {
        AbstractC04930gD<?> abstractC04930gD = this.mHost;
        if (abstractC04930gD != null) {
            return ((C09Y) abstractC04930gD).A00.shouldShowRequestPermissionRationale(str);
        }
        return false;
    }

    public void startPostponedEnterTransition() {
        if (this.mAnimationInfo == null || !ensureAnimationInfo().A0M) {
            return;
        }
        if (this.mHost == null) {
            ensureAnimationInfo().A0M = false;
        } else if (Looper.myLooper() != this.mHost.A02.getLooper()) {
            this.mHost.A02.postAtFrontOfQueue(new Runnable() { // from class: X.0Cl
                public static final String __redex_internal_original_name = "Fragment$2";

                @Override // java.lang.Runnable
                public final void run() {
                    this.A00.callStartTransitionListener(false);
                }
            });
        } else {
            callStartTransitionListener(true);
        }
    }

    @NonNull
    public String toString() {
        StringBuilder sbA0c = AnonymousClass000.A0c(FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
        sbA0c.append(AnonymousClass000.A0P(this));
        AnonymousClass000.A15(this, "{", sbA0c);
        sbA0c.append("}");
        sbA0c.append(" (");
        sbA0c.append(this.mWho);
        int i = this.mFragmentId;
        if (i != 0) {
            AnonymousClass000.A18(" id=0x", sbA0c, i);
        }
        String str = this.mTag;
        if (str != null) {
            sbA0c.append(" tag=");
            sbA0c.append(str);
        }
        return AnonymousClass000.A0U(")", sbA0c);
    }

    @ContentView
    public Fragment(@LayoutRes int i) {
        this();
        this.mContentLayoutId = i;
    }

    public void dump(@NonNull String str, @Nullable FileDescriptor fileDescriptor, @NonNull PrintWriter printWriter, @Nullable String[] strArr) {
        printWriter.print(str);
        printWriter.print("mFragmentId=#");
        AnonymousClass000.A0x(printWriter, this.mFragmentId);
        printWriter.print(" mContainerId=#");
        AnonymousClass000.A0x(printWriter, this.mContainerId);
        printWriter.print(" mTag=");
        printWriter.println(this.mTag);
        printWriter.print(str);
        printWriter.print("mState=");
        printWriter.print(this.mState);
        printWriter.print(" mWho=");
        printWriter.print(this.mWho);
        printWriter.print(" mBackStackNesting=");
        printWriter.println(this.mBackStackNesting);
        printWriter.print(str);
        printWriter.print("mAdded=");
        printWriter.print(this.mAdded);
        printWriter.print(" mRemoving=");
        printWriter.print(this.mRemoving);
        printWriter.print(" mFromLayout=");
        printWriter.print(this.mFromLayout);
        printWriter.print(" mInLayout=");
        printWriter.println(this.mInLayout);
        printWriter.print(str);
        printWriter.print("mHidden=");
        printWriter.print(this.mHidden);
        printWriter.print(" mDetached=");
        printWriter.print(this.mDetached);
        printWriter.print(" mMenuVisible=");
        printWriter.print(this.mMenuVisible);
        printWriter.print(" mHasMenu=");
        printWriter.println(this.mHasMenu);
        printWriter.print(str);
        printWriter.print("mRetainInstance=");
        printWriter.print(this.mRetainInstance);
        printWriter.print(" mUserVisibleHint=");
        printWriter.println(this.mUserVisibleHint);
        if (this.mFragmentManager != null) {
            printWriter.print(str);
            printWriter.print("mFragmentManager=");
            printWriter.println(this.mFragmentManager);
        }
        if (this.mHost != null) {
            printWriter.print(str);
            printWriter.print("mHost=");
            printWriter.println(this.mHost);
        }
        if (this.mParentFragment != null) {
            printWriter.print(str);
            printWriter.print("mParentFragment=");
            printWriter.println(this.mParentFragment);
        }
        if (this.mArguments != null) {
            printWriter.print(str);
            printWriter.print("mArguments=");
            printWriter.println(this.mArguments);
        }
        if (this.mSavedFragmentState != null) {
            printWriter.print(str);
            printWriter.print("mSavedFragmentState=");
            printWriter.println(this.mSavedFragmentState);
        }
        if (this.mSavedViewState != null) {
            printWriter.print(str);
            printWriter.print("mSavedViewState=");
            printWriter.println(this.mSavedViewState);
        }
        if (this.mSavedViewRegistryState != null) {
            printWriter.print(str);
            printWriter.print("mSavedViewRegistryState=");
            printWriter.println(this.mSavedViewRegistryState);
        }
        Fragment targetFragment = getTargetFragment();
        if (targetFragment != null) {
            printWriter.print(str);
            printWriter.print("mTarget=");
            printWriter.print(targetFragment);
            printWriter.print(" mTargetRequestCode=");
            printWriter.println(this.mTargetRequestCode);
        }
        printWriter.print(str);
        printWriter.print("mPopDirection=");
        printWriter.println(getPopDirection());
        if (getEnterAnim() != 0) {
            printWriter.print(str);
            printWriter.print("getEnterAnim=");
            printWriter.println(getEnterAnim());
        }
        if (getExitAnim() != 0) {
            printWriter.print(str);
            printWriter.print("getExitAnim=");
            printWriter.println(getExitAnim());
        }
        if (getPopEnterAnim() != 0) {
            printWriter.print(str);
            printWriter.print("getPopEnterAnim=");
            printWriter.println(getPopEnterAnim());
        }
        if (getPopExitAnim() != 0) {
            printWriter.print(str);
            printWriter.print("getPopExitAnim=");
            printWriter.println(getPopExitAnim());
        }
        if (this.mContainer != null) {
            printWriter.print(str);
            printWriter.print("mContainer=");
            printWriter.println(this.mContainer);
        }
        if (this.mView != null) {
            printWriter.print(str);
            printWriter.print("mView=");
            printWriter.println(this.mView);
        }
        if (getAnimatingAway() != null) {
            printWriter.print(str);
            printWriter.print("mAnimatingAway=");
            printWriter.println(getAnimatingAway());
        }
        if (getContext() != null) {
            new C08330qG(this, getViewModelStore());
        }
        printWriter.print(str);
        StringBuilder sbA0f = AnonymousClass000.A0f("Child ");
        sbA0f.append(this.mChildFragmentManager);
        printWriter.println(AnonymousClass000.A0U(":", sbA0f));
        this.mChildFragmentManager.A0X(AnonymousClass000.A0U("  ", AnonymousClass000.A0e(str)), fileDescriptor, printWriter, strArr);
    }

    public final boolean equals(@Nullable Object obj) {
        return super.equals(obj);
    }

    @NonNull
    @Deprecated
    public AbstractC01740Ee getLoaderManager() {
        return new C08330qG(this, getViewModelStore());
    }

    @NonNull
    public final Resources getResources() {
        return requireContext().getResources();
    }

    @NonNull
    public final String getString(@StringRes int i) {
        return requireContext().getResources().getString(i);
    }

    @NonNull
    public final CharSequence getText(@StringRes int i) {
        return requireContext().getResources().getText(i);
    }

    public final int hashCode() {
        return super.hashCode();
    }

    public void initState() {
        initLifecycle();
        this.mWho = UUID.randomUUID().toString();
        this.mAdded = false;
        this.mRemoving = false;
        this.mFromLayout = false;
        this.mInLayout = false;
        this.mRestored = false;
        this.mBackStackNesting = 0;
        this.mFragmentManager = null;
        this.mChildFragmentManager = new C09W();
        this.mHost = null;
        this.mFragmentId = 0;
        this.mContainerId = 0;
        this.mTag = null;
        this.mHidden = false;
        this.mDetached = false;
    }

    public final boolean isVisible() {
        View view;
        return (!isAdded() || this.mHidden || (view = this.mView) == null || view.getWindowToken() == null || this.mView.getVisibility() != 0) ? false : true;
    }

    @Override // android.view.View.OnCreateContextMenuListener
    @MainThread
    public void onCreateContextMenu(@NonNull ContextMenu contextMenu, @NonNull View view, @Nullable ContextMenu.ContextMenuInfo contextMenuInfo) {
        requireActivity().onCreateContextMenu(contextMenu, view, contextMenuInfo);
    }

    @NonNull
    public LayoutInflater onGetLayoutInflater(@Nullable Bundle bundle) {
        return getLayoutInflater(bundle);
    }

    public void performConfigurationChanged(@NonNull Configuration configuration) {
        onConfigurationChanged(configuration);
        Iterator itA00 = C0DQ.A00(this.mChildFragmentManager);
        while (itA00.hasNext()) {
            Fragment fragmentA09 = AnonymousClass000.A09(itA00);
            if (fragmentA09 != null) {
                fragmentA09.performConfigurationChanged(configuration);
            }
        }
    }

    @NonNull
    public LayoutInflater performGetLayoutInflater(@Nullable Bundle bundle) {
        LayoutInflater layoutInflaterOnGetLayoutInflater = onGetLayoutInflater(bundle);
        this.mLayoutInflater = layoutInflaterOnGetLayoutInflater;
        return layoutInflaterOnGetLayoutInflater;
    }

    public void performLowMemory() {
        onLowMemory();
        Iterator itA00 = C0DQ.A00(this.mChildFragmentManager);
        while (itA00.hasNext()) {
            Fragment fragmentA09 = AnonymousClass000.A09(itA00);
            if (fragmentA09 != null) {
                fragmentA09.performLowMemory();
            }
        }
    }

    public void performSaveInstanceState(Bundle bundle) {
        onSaveInstanceState(bundle);
        this.mSavedStateRegistryController.A01(bundle);
        Parcelable parcelableA0E = this.mChildFragmentManager.A0E();
        if (parcelableA0E != null) {
            bundle.putParcelable(FragmentActivity.FRAGMENTS_TAG, parcelableA0E);
        }
    }

    public final void postponeEnterTransition(long j, @NonNull TimeUnit timeUnit) {
        ensureAnimationInfo().A0M = true;
        C0F9 c0f9 = this.mFragmentManager;
        Handler handler = c0f9 != null ? c0f9.A08.A02 : new Handler(Looper.getMainLooper());
        handler.removeCallbacks(this.mPostponedDurationRunnable);
        handler.postDelayed(this.mPostponedDurationRunnable, timeUnit.toMillis(j));
    }

    @NonNull
    public final FragmentActivity requireActivity() {
        FragmentActivity activity = getActivity();
        if (activity != null) {
            return activity;
        }
        throw AnonymousClass000.A0J(AnonymousClass000.A0U(" not attached to an activity.", AnonymousClass000.A0d(this, "Fragment ")));
    }

    @NonNull
    public final Context requireContext() {
        Context context = getContext();
        if (context != null) {
            return context;
        }
        throw AnonymousClass000.A0J(AnonymousClass000.A0U(" not attached to a context.", AnonymousClass000.A0d(this, "Fragment ")));
    }

    @NonNull
    @Deprecated
    public final C0F9 requireFragmentManager() {
        return getParentFragmentManager();
    }

    @NonNull
    public final Object requireHost() {
        Object host = getHost();
        if (host != null) {
            return host;
        }
        throw AnonymousClass000.A0J(AnonymousClass000.A0U(" not attached to a host.", AnonymousClass000.A0d(this, "Fragment ")));
    }

    public void setAllowEnterTransitionOverlap(boolean z) {
        ensureAnimationInfo().A0C = Boolean.valueOf(z);
    }

    public void setAllowReturnTransitionOverlap(boolean z) {
        ensureAnimationInfo().A0D = Boolean.valueOf(z);
    }

    public void setAnimatingAway(View view) {
        ensureAnimationInfo().A07 = view;
    }

    public void setAnimator(Animator animator) {
        ensureAnimationInfo().A06 = animator;
    }

    public void setEnterSharedElementCallback(@Nullable AbstractC004504y abstractC004504y) {
        ensureAnimationInfo().A09 = abstractC004504y;
    }

    public void setEnterTransition(@Nullable Object obj) {
        ensureAnimationInfo().A0E = obj;
    }

    public void setExitSharedElementCallback(@Nullable AbstractC004504y abstractC004504y) {
        ensureAnimationInfo().A0A = abstractC004504y;
    }

    public void setExitTransition(@Nullable Object obj) {
        ensureAnimationInfo().A0F = obj;
    }

    public void setFocusedView(View view) {
        ensureAnimationInfo().A08 = view;
    }

    public void setHideReplaced(boolean z) {
        ensureAnimationInfo().A0N = z;
    }

    public void setOnStartEnterTransitionListener(InterfaceC01490Cq interfaceC01490Cq) {
        ensureAnimationInfo();
        C01470Cn c01470Cn = this.mAnimationInfo;
        if (interfaceC01490Cq == null) {
            return;
        }
        if (c01470Cn.A0M) {
            c01470Cn.A0B = interfaceC01490Cq;
        }
        throw AnonymousClass000.A0K("mNumPostponed");
    }

    public void setPostOnViewCreatedAlpha(float f) {
        ensureAnimationInfo().A00 = f;
    }

    public void setReenterTransition(@Nullable Object obj) {
        ensureAnimationInfo().A0G = obj;
    }

    public void setReturnTransition(@Nullable Object obj) {
        ensureAnimationInfo().A0H = obj;
    }

    public void setSharedElementEnterTransition(@Nullable Object obj) {
        ensureAnimationInfo().A0I = obj;
    }

    public void setSharedElementNames(@Nullable ArrayList<String> arrayList, @Nullable ArrayList<String> arrayList2) {
        ensureAnimationInfo();
        C01470Cn c01470Cn = this.mAnimationInfo;
        c01470Cn.A0K = arrayList;
        c01470Cn.A0L = arrayList2;
    }

    public void setSharedElementReturnTransition(@Nullable Object obj) {
        ensureAnimationInfo().A0J = obj;
    }

    @Nullable
    public final Bundle getArguments() {
        return this.mArguments;
    }

    public AbstractC004504y getEnterTransitionCallback() {
        return null;
    }

    public AbstractC004504y getExitTransitionCallback() {
        return null;
    }

    @Nullable
    @Deprecated
    public final C0F9 getFragmentManager() {
        return this.mFragmentManager;
    }

    public final int getId() {
        return this.mFragmentId;
    }

    @Override // kotlin.C0EH
    @NonNull
    public C0EF getLifecycle() {
        return this.mLifecycleRegistry;
    }

    @Nullable
    public final Fragment getParentFragment() {
        return this.mParentFragment;
    }

    @Deprecated
    public final boolean getRetainInstance() {
        return this.mRetainInstance;
    }

    @Nullable
    public final String getTag() {
        return this.mTag;
    }

    @Deprecated
    public final int getTargetRequestCode() {
        return this.mTargetRequestCode;
    }

    @Deprecated
    public boolean getUserVisibleHint() {
        return this.mUserVisibleHint;
    }

    @Nullable
    public View getView() {
        return this.mView;
    }

    @NonNull
    public C0EN<C0EH> getViewLifecycleOwnerLiveData() {
        return this.mViewLifecycleOwnerLiveData;
    }

    @SuppressLint({"KotlinPropertyAccess"})
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public final boolean hasOptionsMenu() {
        return this.mHasMenu;
    }

    public final boolean isDetached() {
        return this.mDetached;
    }

    public final boolean isHidden() {
        return this.mHidden;
    }

    public final boolean isInLayout() {
        return this.mInLayout;
    }

    public final boolean isRemoving() {
        return this.mRemoving;
    }

    public void registerForContextMenu(@NonNull View view) {
        view.setOnCreateContextMenuListener(this);
    }

    @Deprecated
    public void onActivityResult(int i, int i2, @Nullable Intent intent) {
    }

    public Fragment() {
        this.mState = -1;
        this.mWho = UUID.randomUUID().toString();
        this.mTargetWho = null;
        this.mIsPrimaryNavigationFragment = null;
        this.mChildFragmentManager = new C09W();
        this.mMenuVisible = true;
        this.mUserVisibleHint = true;
        this.mPostponedDurationRunnable = new Runnable() { // from class: X.0Ck
            public static final String __redex_internal_original_name = "Fragment$1";

            @Override // java.lang.Runnable
            public final void run() {
                this.A00.startPostponedEnterTransition();
            }
        };
        this.mMaxState = C0EE.RESUMED;
        this.mViewLifecycleOwnerLiveData = new C06880n2<>();
        this.mNextLocalRequestCode = new AtomicInteger();
        this.mOnPreAttachedListeners = AnonymousClass000.A0j();
        initLifecycle();
    }

    @NonNull
    @Deprecated
    public static Fragment instantiate(@NonNull Context context, @NonNull String str, @Nullable Bundle bundle) throws ClassNotFoundException {
        try {
            ClassLoader classLoader = context.getClassLoader();
            try {
                C03I<ClassLoader, C03I<String, Class<?>>> c03i = C0QW.A01;
                C03I<String, Class<?>> c03i2 = c03i.get(classLoader);
                if (c03i2 == null) {
                    c03i2 = new C03I<>();
                    c03i.put(classLoader, c03i2);
                }
                Class<?> cls = c03i2.get(str);
                if (cls == null) {
                    cls = Class.forName(str, false, classLoader);
                    c03i2.put(str, cls);
                }
                Fragment fragment = (Fragment) cls.getConstructor(new Class[0]).newInstance(new Object[0]);
                if (bundle != null) {
                    bundle.setClassLoader(fragment.getClass().getClassLoader());
                    fragment.setArguments(bundle);
                }
                return fragment;
            } catch (ClassCastException e) {
                final String strA09 = C003303x.A09("Unable to instantiate fragment ", str, ": make sure class is a valid subclass of Fragment");
                throw new RuntimeException(strA09, e) { // from class: X.0Co
                };
            } catch (ClassNotFoundException e2) {
                final String strA092 = C003303x.A09("Unable to instantiate fragment ", str, ": make sure class name exists");
                throw new RuntimeException(strA092, e2) { // from class: X.0Co
                };
            }
        } catch (IllegalAccessException e3) {
            final String strA093 = C003303x.A09("Unable to instantiate fragment ", str, ": make sure class name exists, is public, and has an empty constructor that is public");
            throw new RuntimeException(strA093, e3) { // from class: X.0Co
            };
        } catch (InstantiationException e4) {
            final String strA094 = C003303x.A09("Unable to instantiate fragment ", str, ": make sure class name exists, is public, and has an empty constructor that is public");
            throw new RuntimeException(strA094, e4) { // from class: X.0Co
            };
        } catch (NoSuchMethodException e5) {
            final String strA095 = C003303x.A09("Unable to instantiate fragment ", str, ": could not find Fragment constructor");
            throw new RuntimeException(strA095, e5) { // from class: X.0Co
            };
        } catch (InvocationTargetException e6) {
            final String strA096 = C003303x.A09("Unable to instantiate fragment ", str, ": calling Fragment constructor caused an exception");
            throw new RuntimeException(strA096, e6) { // from class: X.0Co
            };
        }
    }

    private void restoreViewState() {
        if (this.mView != null) {
            restoreViewState(this.mSavedFragmentState);
        }
        this.mSavedFragmentState = null;
    }

    @NonNull
    public final LayoutInflater getLayoutInflater() {
        LayoutInflater layoutInflater = this.mLayoutInflater;
        if (layoutInflater == null) {
            LayoutInflater layoutInflaterOnGetLayoutInflater = onGetLayoutInflater(null);
            this.mLayoutInflater = layoutInflaterOnGetLayoutInflater;
            return layoutInflaterOnGetLayoutInflater;
        }
        return layoutInflater;
    }

    @NonNull
    public final String getString(@StringRes int i, @Nullable Object... objArr) {
        return requireContext().getResources().getString(i, objArr);
    }

    @CallSuper
    @MainThread
    @Deprecated
    public void onAttach(@NonNull Activity activity) {
        this.mCalled = true;
    }

    @CallSuper
    @UiThread
    @Deprecated
    public void onInflate(@NonNull Activity activity, @NonNull AttributeSet attributeSet, @Nullable Bundle bundle) {
        this.mCalled = true;
    }

    public void postponeEnterTransition() {
        ensureAnimationInfo().A0M = true;
    }

    @NonNull
    @MainThread
    public final <I, O> C01g<I> registerForActivityResult(@NonNull C01p<I, O> c01p, @NonNull final C01j c01j, @NonNull C01e<O> c01e) {
        return prepareCallInternal(c01p, new AnonymousClass032<Void, C01j>() { // from class: X.0m5
            @Override // kotlin.AnonymousClass032
            public final /* bridge */ /* synthetic */ C01j apply(Void r2) {
                return c01j;
            }
        }, c01e);
    }

    public void startActivity(@SuppressLint({"UnknownNullness"}) Intent intent, @Nullable Bundle bundle) {
        AbstractC04930gD<?> abstractC04930gD = this.mHost;
        if (abstractC04930gD != null) {
            abstractC04930gD.A01.startActivity(intent, bundle);
            return;
        }
        throw AnonymousClass000.A0J(AnonymousClass000.A0U(" not attached to Activity", AnonymousClass000.A0d(this, "Fragment ")));
    }

    @Deprecated
    public void startActivityForResult(@SuppressLint({"UnknownNullness"}) Intent intent, int i, @Nullable Bundle bundle) {
        String strA0U;
        if (this.mHost != null) {
            C0F9 parentFragmentManager = getParentFragmentManager();
            if (parentFragmentManager.A03 != null) {
                parentFragmentManager.A0B.addLast(new FragmentManager$LaunchedFragmentInfo(this.mWho, i));
                if (intent != null && bundle != null) {
                    intent.putExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE", bundle);
                }
                parentFragmentManager.A03.A01(null, intent);
                return;
            }
            AbstractC04930gD<?> abstractC04930gD = parentFragmentManager.A08;
            if (i == -1) {
                abstractC04930gD.A01.startActivity(intent, bundle);
                return;
            }
            strA0U = "Starting activity with a requestCode requires a FragmentActivity host";
        } else {
            strA0U = AnonymousClass000.A0U(" not attached to Activity", AnonymousClass000.A0d(this, "Fragment "));
        }
        throw AnonymousClass000.A0J(strA0U);
    }
}
