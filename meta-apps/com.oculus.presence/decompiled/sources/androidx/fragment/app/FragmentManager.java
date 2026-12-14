package androidx.fragment.app;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import android.content.Context;
import android.content.ContextWrapper;
import android.content.Intent;
import android.content.IntentSender;
import android.content.res.Configuration;
import android.os.Bundle;
import android.os.Looper;
import android.os.Parcel;
import android.os.Parcelable;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.view.animation.Animation;
import androidx.activity.OnBackPressedCallback;
import androidx.activity.OnBackPressedDispatcher;
import androidx.activity.result.ActivityResult;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.IntentSenderRequest;
import androidx.activity.result.contract.ActivityResultContract;
import androidx.activity.result.contract.ActivityResultContracts;
import androidx.collection.ArraySet;
import androidx.core.os.CancellationSignal;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentAnim;
import androidx.fragment.app.FragmentTransaction;
import androidx.fragment.app.FragmentTransition;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleEventObserver;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LifecycleRegistry;
import androidx.lifecycle.ViewModelStore;
import androidx.lifecycle.ViewModelStoreOwner;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.presence.R;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.AbstractCollection;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public abstract class FragmentManager implements FragmentResultOwner {
    public static boolean DEBUG = false;
    public static final String EXTRA_CREATED_FILLIN_INTENT = "androidx.fragment.extra.ACTIVITY_OPTIONS_BUNDLE";
    public static final int POP_BACK_STACK_INCLUSIVE = 1;
    public static final String TAG = "FragmentManager";
    public static boolean USE_STATE_MANAGER = true;
    public ArrayList mBackStack;
    public ArrayList mBackStackChangeListeners;
    public FragmentContainer mContainer;
    public ArrayList mCreatedMenus;
    public boolean mDestroyed;
    public boolean mExecutingActions;
    public boolean mHavePendingDeferredStart;
    public FragmentHostCallback mHost;
    public boolean mNeedMenuInvalidate;
    public FragmentManagerViewModel mNonConfig;
    public OnBackPressedDispatcher mOnBackPressedDispatcher;
    public Fragment mParent;
    public ArrayList mPostponedTransactions;
    public Fragment mPrimaryNav;
    public ActivityResultLauncher mRequestPermissions;
    public ActivityResultLauncher mStartActivityForResult;
    public ActivityResultLauncher mStartIntentSenderForResult;
    public boolean mStateSaved;
    public boolean mStopped;
    public ArrayList mTmpAddedFragments;
    public ArrayList mTmpIsPop;
    public ArrayList mTmpRecords;
    public final ArrayList mPendingActions = AnonymousClass000.A0v();
    public final FragmentStore mFragmentStore = new FragmentStore();
    public final FragmentLayoutInflaterFactory mLayoutInflaterFactory = new FragmentLayoutInflaterFactory(this);
    public final OnBackPressedCallback mOnBackPressedCallback = new OnBackPressedCallback(false) { // from class: androidx.fragment.app.FragmentManager.1
        @Override // androidx.activity.OnBackPressedCallback
        public void handleOnBackPressed() {
            FragmentManager.this.handleOnBackPressed();
        }
    };
    public final AtomicInteger mBackStackIndex = new AtomicInteger();
    public final Map mResults = Collections.synchronizedMap(AnonymousClass001.A11());
    public final Map mResultListeners = Collections.synchronizedMap(AnonymousClass001.A11());
    public Map mExitAnimationCancellationSignals = Collections.synchronizedMap(AnonymousClass001.A11());
    public final FragmentTransition.Callback mFragmentTransitionCallback = new FragmentTransition.Callback() { // from class: androidx.fragment.app.FragmentManager.2
        @Override // androidx.fragment.app.FragmentTransition.Callback
        public void onStart(Fragment fragment, CancellationSignal cancellationSignal) {
            FragmentManager.this.addCancellationSignal(fragment, cancellationSignal);
        }

        @Override // androidx.fragment.app.FragmentTransition.Callback
        public void onComplete(Fragment fragment, CancellationSignal cancellationSignal) {
            if (cancellationSignal.isCanceled()) {
                return;
            }
            FragmentManager.this.removeCancellationSignal(fragment, cancellationSignal);
        }
    };
    public final FragmentLifecycleCallbacksDispatcher mLifecycleCallbacksDispatcher = new FragmentLifecycleCallbacksDispatcher(this);
    public final CopyOnWriteArrayList mOnAttachListeners = new CopyOnWriteArrayList();
    public int mCurState = -1;
    public FragmentFactory mFragmentFactory = null;
    public FragmentFactory mHostFragmentFactory = new FragmentFactory() { // from class: androidx.fragment.app.FragmentManager.3
        @Override // androidx.fragment.app.FragmentFactory
        public Fragment instantiate(ClassLoader classLoader, String str) {
            return Fragment.instantiate(FragmentManager.this.mHost.mContext, str, null);
        }
    };
    public SpecialEffectsControllerFactory mSpecialEffectsControllerFactory = null;
    public SpecialEffectsControllerFactory mDefaultSpecialEffectsControllerFactory = new SpecialEffectsControllerFactory() { // from class: androidx.fragment.app.FragmentManager.4
        @Override // androidx.fragment.app.SpecialEffectsControllerFactory
        public SpecialEffectsController createController(ViewGroup viewGroup) {
            return new DefaultSpecialEffectsController(viewGroup);
        }
    };
    public ArrayDeque mLaunchedFragments = new ArrayDeque();
    public Runnable mExecCommit = new Runnable() { // from class: androidx.fragment.app.FragmentManager.5
        @Override // java.lang.Runnable
        public void run() {
            FragmentManager.this.execPendingActions(true);
        }
    };

    public interface BackStackEntry {
        CharSequence getBreadCrumbShortTitle();

        int getBreadCrumbShortTitleRes();

        CharSequence getBreadCrumbTitle();

        int getBreadCrumbTitleRes();

        int getId();

        String getName();
    }

    public class FragmentIntentSenderContract extends ActivityResultContract {
        @Override // androidx.activity.result.contract.ActivityResultContract
        public Intent createIntent(Context context, IntentSenderRequest intentSenderRequest) {
            Bundle bundleExtra;
            Intent intent = new Intent(ActivityResultContracts.StartIntentSenderForResult.ACTION_INTENT_SENDER_REQUEST);
            Intent intent2 = intentSenderRequest.mFillInIntent;
            if (intent2 != null && (bundleExtra = intent2.getBundleExtra(ActivityResultContracts.StartActivityForResult.EXTRA_ACTIVITY_OPTIONS_BUNDLE)) != null) {
                intent.putExtra(ActivityResultContracts.StartActivityForResult.EXTRA_ACTIVITY_OPTIONS_BUNDLE, bundleExtra);
                intent2.removeExtra(ActivityResultContracts.StartActivityForResult.EXTRA_ACTIVITY_OPTIONS_BUNDLE);
                if (intent2.getBooleanExtra(FragmentManager.EXTRA_CREATED_FILLIN_INTENT, false)) {
                    intentSenderRequest = new IntentSenderRequest(intentSenderRequest.mIntentSender, null, intentSenderRequest.mFlagsMask, intentSenderRequest.mFlagsValues);
                }
            }
            intent.putExtra(ActivityResultContracts.StartIntentSenderForResult.EXTRA_INTENT_SENDER_REQUEST, intentSenderRequest);
            return intent;
        }

        @Override // androidx.activity.result.contract.ActivityResultContract
        public ActivityResult parseResult(int i, Intent intent) {
            return new ActivityResult(i, intent);
        }

        @Override // androidx.activity.result.contract.ActivityResultContract
        public /* bridge */ /* synthetic */ Object parseResult(int i, Intent intent) {
            return new ActivityResult(i, intent);
        }
    }

    public abstract class FragmentLifecycleCallbacks {
        public void onFragmentActivityCreated(FragmentManager fragmentManager, Fragment fragment, Bundle bundle) {
        }

        public void onFragmentAttached(FragmentManager fragmentManager, Fragment fragment, Context context) {
        }

        public void onFragmentCreated(FragmentManager fragmentManager, Fragment fragment, Bundle bundle) {
        }

        public void onFragmentDestroyed(FragmentManager fragmentManager, Fragment fragment) {
        }

        public void onFragmentDetached(FragmentManager fragmentManager, Fragment fragment) {
        }

        public void onFragmentPaused(FragmentManager fragmentManager, Fragment fragment) {
        }

        public void onFragmentPreAttached(FragmentManager fragmentManager, Fragment fragment, Context context) {
        }

        public void onFragmentPreCreated(FragmentManager fragmentManager, Fragment fragment, Bundle bundle) {
        }

        public void onFragmentResumed(FragmentManager fragmentManager, Fragment fragment) {
        }

        public void onFragmentSaveInstanceState(FragmentManager fragmentManager, Fragment fragment, Bundle bundle) {
        }

        public void onFragmentStarted(FragmentManager fragmentManager, Fragment fragment) {
        }

        public void onFragmentStopped(FragmentManager fragmentManager, Fragment fragment) {
        }

        public void onFragmentViewCreated(FragmentManager fragmentManager, Fragment fragment, View view, Bundle bundle) {
        }

        public void onFragmentViewDestroyed(FragmentManager fragmentManager, Fragment fragment) {
        }
    }

    public class LaunchedFragmentInfo implements Parcelable {
        public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: androidx.fragment.app.FragmentManager.LaunchedFragmentInfo.1
            @Override // android.os.Parcelable.Creator
            public LaunchedFragmentInfo createFromParcel(Parcel parcel) {
                return new LaunchedFragmentInfo(parcel);
            }

            @Override // android.os.Parcelable.Creator
            public LaunchedFragmentInfo[] newArray(int i) {
                return new LaunchedFragmentInfo[i];
            }

            @Override // android.os.Parcelable.Creator
            public /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
                return new LaunchedFragmentInfo(parcel);
            }

            @Override // android.os.Parcelable.Creator
            public /* bridge */ /* synthetic */ Object[] newArray(int i) {
                return new LaunchedFragmentInfo[i];
            }
        };
        public int mRequestCode;
        public String mWho;

        @Override // android.os.Parcelable
        public int describeContents() {
            return 0;
        }

        @Override // android.os.Parcelable
        public void writeToParcel(Parcel parcel, int i) {
            parcel.writeString(this.mWho);
            parcel.writeInt(this.mRequestCode);
        }

        public LaunchedFragmentInfo(String str, int i) {
            this.mWho = str;
            this.mRequestCode = i;
        }

        public LaunchedFragmentInfo(Parcel parcel) {
            this.mWho = parcel.readString();
            this.mRequestCode = parcel.readInt();
        }
    }

    public class LifecycleAwareResultListener implements FragmentResultListener {
        public final Lifecycle mLifecycle;
        public final FragmentResultListener mListener;
        public final LifecycleEventObserver mObserver;

        public boolean isAtLeast(Lifecycle.State state) {
            return ((LifecycleRegistry) this.mLifecycle).mState.isAtLeast(state);
        }

        @Override // androidx.fragment.app.FragmentResultListener
        public void onFragmentResult(String str, Bundle bundle) {
            this.mListener.onFragmentResult(str, bundle);
        }

        public void removeObserver() {
            this.mLifecycle.removeObserver(this.mObserver);
        }

        public LifecycleAwareResultListener(Lifecycle lifecycle, FragmentResultListener fragmentResultListener, LifecycleEventObserver lifecycleEventObserver) {
            this.mLifecycle = lifecycle;
            this.mListener = fragmentResultListener;
            this.mObserver = lifecycleEventObserver;
        }
    }

    public interface OnBackStackChangedListener {
        void onBackStackChanged();
    }

    public interface OpGenerator {
        boolean generateOps(ArrayList arrayList, ArrayList arrayList2);
    }

    public class PopBackStackState implements OpGenerator {
        public final int mFlags;
        public final int mId;
        public final String mName;

        public PopBackStackState(String str, int i, int i2) {
            this.mName = str;
            this.mId = i;
            this.mFlags = i2;
        }

        @Override // androidx.fragment.app.FragmentManager.OpGenerator
        public boolean generateOps(ArrayList arrayList, ArrayList arrayList2) {
            Fragment fragment = FragmentManager.this.mPrimaryNav;
            if (fragment == null || this.mId >= 0 || this.mName != null || !fragment.getChildFragmentManager().popBackStackImmediate()) {
                return FragmentManager.this.popBackStackState(arrayList, arrayList2, this.mName, this.mId, this.mFlags);
            }
            return false;
        }
    }

    public class StartEnterTransitionListener implements Fragment.OnStartEnterTransitionListener {
        public final boolean mIsBack;
        public int mNumPostponed;
        public final BackStackRecord mRecord;

        public void cancelTransaction() {
            BackStackRecord backStackRecord = this.mRecord;
            backStackRecord.mManager.completeExecute(backStackRecord, this.mIsBack, false, false);
        }

        public void completeTransaction() {
            boolean A1U = AnonymousClass000.A1U(this.mNumPostponed);
            Iterator A12 = AnonymousClass001.A12(this.mRecord.mManager);
            while (A12.hasNext()) {
                Fragment A0F = AnonymousClass003.A0F(A12);
                A0F.setOnStartEnterTransitionListener(null);
                if (A1U && A0F.isPostponed()) {
                    A0F.startPostponedEnterTransition();
                }
            }
            BackStackRecord backStackRecord = this.mRecord;
            backStackRecord.mManager.completeExecute(backStackRecord, this.mIsBack, !A1U, true);
        }

        public boolean isReady() {
            return AnonymousClass000.A1T(this.mNumPostponed);
        }

        @Override // androidx.fragment.app.Fragment.OnStartEnterTransitionListener
        public void onStartEnterTransition() {
            int i = this.mNumPostponed - 1;
            this.mNumPostponed = i;
            if (i == 0) {
                this.mRecord.mManager.scheduleCommit();
            }
        }

        @Override // androidx.fragment.app.Fragment.OnStartEnterTransitionListener
        public void startListening() {
            this.mNumPostponed++;
        }

        public StartEnterTransitionListener(BackStackRecord backStackRecord, boolean z) {
            this.mIsBack = z;
            this.mRecord = backStackRecord;
        }
    }

    private void cleanupExec() {
        this.mExecutingActions = false;
        this.mTmpIsPop.clear();
        this.mTmpRecords.clear();
    }

    private void dispatchStateChange(int i) {
        try {
            this.mExecutingActions = true;
            this.mFragmentStore.dispatchStateChange(i);
            moveToState(i, false);
            if (USE_STATE_MANAGER) {
                Iterator it = collectAllSpecialEffectsController().iterator();
                while (it.hasNext()) {
                    ((SpecialEffectsController) it.next()).forceCompleteAllOperations();
                }
            }
            this.mExecutingActions = false;
            execPendingActions(true);
        } catch (Throwable th) {
            this.mExecutingActions = false;
            throw th;
        }
    }

    public static Fragment findViewFragment(View view) {
        while (view != null) {
            Fragment viewFragment = getViewFragment(view);
            if (viewFragment != null) {
                return viewFragment;
            }
            Object parent = view.getParent();
            view = parent instanceof View ? (View) parent : null;
        }
        return null;
    }

    public static int reverseTransit(int i) {
        if (i == 4097) {
            return 8194;
        }
        if (i == 4099) {
            return FragmentTransaction.TRANSIT_FRAGMENT_FADE;
        }
        if (i != 8194) {
            return 0;
        }
        return FragmentTransaction.TRANSIT_FRAGMENT_OPEN;
    }

    public void dispatchAttach() {
        this.mStateSaved = false;
        this.mStopped = false;
        this.mNonConfig.mIsStateSaved = false;
        dispatchStateChange(0);
    }

    public void dispatchDestroy() {
        this.mDestroyed = true;
        execPendingActions(true);
        endAnimatingAwayFragments();
        dispatchStateChange(-1);
        this.mHost = null;
        this.mContainer = null;
        this.mParent = null;
        if (this.mOnBackPressedDispatcher != null) {
            this.mOnBackPressedCallback.remove();
            this.mOnBackPressedDispatcher = null;
        }
        ActivityResultLauncher activityResultLauncher = this.mStartActivityForResult;
        if (activityResultLauncher != null) {
            activityResultLauncher.unregister();
            this.mStartIntentSenderForResult.unregister();
            this.mRequestPermissions.unregister();
        }
    }

    public void dispatchDestroyView() {
        dispatchStateChange(1);
    }

    public void dispatchPause() {
        dispatchStateChange(5);
    }

    public void dispatchStop() {
        this.mStopped = true;
        this.mNonConfig.mIsStateSaved = true;
        dispatchStateChange(4);
    }

    public void dispatchViewCreated() {
        dispatchStateChange(2);
    }

    public boolean executePendingTransactions() {
        boolean execPendingActions = execPendingActions(true);
        forcePostponedTransactions();
        return execPendingActions;
    }

    public void handleOnBackPressed() {
        execPendingActions(true);
        if (this.mOnBackPressedCallback.mEnabled) {
            popBackStackImmediate();
        } else {
            this.mOnBackPressedDispatcher.onBackPressed();
        }
    }

    public boolean isPrimaryNavigation(Fragment fragment) {
        if (fragment != null) {
            FragmentManager fragmentManager = fragment.mFragmentManager;
            if (!fragment.equals(fragmentManager.mPrimaryNav) || !isPrimaryNavigation(fragmentManager.mParent)) {
                return false;
            }
        }
        return true;
    }

    public void launchStartIntentSenderForResult(Fragment fragment, IntentSender intentSender, int i, Intent intent, int i2, int i3, int i4, Bundle bundle) {
        Intent intent2 = intent;
        if (this.mStartIntentSenderForResult == null) {
            this.mHost.onStartIntentSenderFromFragment(fragment, intentSender, i, intent2, i2, i3, i4, bundle);
            return;
        }
        if (bundle != null) {
            if (intent == null) {
                intent2 = new Intent();
                intent2.putExtra(EXTRA_CREATED_FILLIN_INTENT, true);
            }
            intent2.putExtra(ActivityResultContracts.StartActivityForResult.EXTRA_ACTIVITY_OPTIONS_BUNDLE, bundle);
        }
        IntentSenderRequest intentSenderRequest = new IntentSenderRequest(intentSender, intent2, i2, i3);
        this.mLaunchedFragments.addLast(new LaunchedFragmentInfo(fragment.mWho, i));
        this.mStartIntentSenderForResult.launch(intentSenderRequest, null);
    }

    private void addAddedFragments(ArraySet arraySet) {
        int i = this.mCurState;
        if (i >= 1) {
            int min = Math.min(i, 5);
            Iterator A12 = AnonymousClass001.A12(this);
            while (A12.hasNext()) {
                Fragment A0F = AnonymousClass003.A0F(A12);
                if (A0F.mState < min) {
                    moveToState(A0F, min);
                    if (A0F.mView != null && !A0F.mHidden && A0F.mIsNewlyAdded) {
                        arraySet.add(A0F);
                    }
                }
            }
        }
    }

    private void cancelExitAnimation(Fragment fragment) {
        AbstractCollection abstractCollection = (AbstractCollection) this.mExitAnimationCancellationSignals.get(fragment);
        if (abstractCollection != null) {
            Iterator it = abstractCollection.iterator();
            while (it.hasNext()) {
                ((CancellationSignal) it.next()).cancel();
            }
            abstractCollection.clear();
            destroyFragmentView(fragment);
            this.mExitAnimationCancellationSignals.remove(fragment);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0066, code lost:
    
        if (r7.isHideReplaced() != false) goto L23;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void completeShowHideFragment(final androidx.fragment.app.Fragment r7) {
        /*
            r6 = this;
            android.view.View r0 = r7.mView
            r4 = 0
            if (r0 == 0) goto L32
            androidx.fragment.app.FragmentHostCallback r0 = r6.mHost
            android.content.Context r2 = r0.mContext
            boolean r0 = r7.mHidden
            r1 = r0 ^ 1
            boolean r0 = r7.getPopDirection()
            androidx.fragment.app.FragmentAnim$AnimationOrAnimator r5 = androidx.fragment.app.FragmentAnim.loadAnimation(r2, r7, r1, r0)
            if (r5 == 0) goto L5c
            android.animation.Animator r1 = r5.animator
            if (r1 == 0) goto L50
            android.view.View r0 = r7.mView
            r1.setTarget(r0)
            boolean r0 = r7.mHidden
            if (r0 == 0) goto L4a
            boolean r0 = r7.isHideReplaced()
            if (r0 == 0) goto L38
            r7.setHideReplaced(r4)
        L2d:
            android.animation.Animator r0 = r5.animator
            r0.start()
        L32:
            r6.invalidateMenuForFragment(r7)
            r7.mHiddenChanged = r4
            return
        L38:
            android.view.ViewGroup r3 = r7.mContainer
            android.view.View r2 = r7.mView
            r3.startViewTransition(r2)
            android.animation.Animator r1 = r5.animator
            androidx.fragment.app.FragmentManager$7 r0 = new androidx.fragment.app.FragmentManager$7
            r0.<init>()
            r1.addListener(r0)
            goto L2d
        L4a:
            android.view.View r0 = r7.mView
            r0.setVisibility(r4)
            goto L2d
        L50:
            android.view.View r1 = r7.mView
            android.view.animation.Animation r0 = r5.animation
            r1.startAnimation(r0)
            android.view.animation.Animation r0 = r5.animation
            r0.start()
        L5c:
            boolean r0 = r7.mHidden
            if (r0 == 0) goto L68
            boolean r0 = r7.isHideReplaced()
            r1 = 8
            if (r0 == 0) goto L69
        L68:
            r1 = 0
        L69:
            android.view.View r0 = r7.mView
            r0.setVisibility(r1)
            boolean r0 = r7.isHideReplaced()
            if (r0 == 0) goto L32
            r7.setHideReplaced(r4)
            goto L32
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.fragment.app.FragmentManager.completeShowHideFragment(androidx.fragment.app.Fragment):void");
    }

    private void dispatchParentPrimaryNavigationFragmentChanged(Fragment fragment) {
        if (fragment != null) {
            if (fragment.equals(this.mFragmentStore.findActiveFragment(fragment.mWho))) {
                fragment.performPrimaryNavigationFragmentChanged();
            }
        }
    }

    private void doPendingDeferredStart() {
        if (this.mHavePendingDeferredStart) {
            this.mHavePendingDeferredStart = false;
            startPendingDeferredFragments();
        }
    }

    public static void enableDebugLogging(boolean z) {
        DEBUG = z;
    }

    public static void enableNewStateManager(boolean z) {
        USE_STATE_MANAGER = z;
    }

    private void endAnimatingAwayFragments() {
        if (USE_STATE_MANAGER) {
            Iterator it = collectAllSpecialEffectsController().iterator();
            while (it.hasNext()) {
                ((SpecialEffectsController) it.next()).forceCompleteAllOperations();
            }
        } else {
            if (this.mExitAnimationCancellationSignals.isEmpty()) {
                return;
            }
            Iterator it2 = this.mExitAnimationCancellationSignals.keySet().iterator();
            while (it2.hasNext()) {
                Fragment A0F = AnonymousClass003.A0F(it2);
                cancelExitAnimation(A0F);
                moveToState(A0F);
            }
        }
    }

    private void ensureExecReady(boolean z) {
        String str;
        if (this.mExecutingActions) {
            str = "FragmentManager is already executing transactions";
        } else if (this.mHost == null) {
            str = this.mDestroyed ? "FragmentManager has been destroyed" : "FragmentManager has not been attached to a host.";
        } else {
            if (Looper.myLooper() == this.mHost.mHandler.getLooper()) {
                if (!z) {
                    checkStateLoss();
                }
                if (this.mTmpRecords == null) {
                    this.mTmpRecords = AnonymousClass000.A0v();
                    this.mTmpIsPop = AnonymousClass000.A0v();
                }
                this.mExecutingActions = true;
                try {
                    executePostponedTransaction(null, null);
                    return;
                } finally {
                    this.mExecutingActions = false;
                }
            }
            str = "Must be called from main thread of fragment host";
        }
        throw AnonymousClass000.A0Z(str);
    }

    public static void executeOps(ArrayList arrayList, ArrayList arrayList2, int i, int i2) {
        while (i < i2) {
            BackStackRecord backStackRecord = (BackStackRecord) arrayList.get(i);
            if (AnonymousClass001.A1Z(arrayList2, i)) {
                backStackRecord.bumpBackStackNesting(-1);
                backStackRecord.executePopOps(i == i2 + (-1));
            } else {
                backStackRecord.bumpBackStackNesting(1);
                backStackRecord.executeOps();
            }
            i++;
        }
    }

    private void executeOpsTogether(ArrayList arrayList, ArrayList arrayList2, int i, int i2) {
        int i3;
        int i4 = i;
        boolean z = ((FragmentTransaction) arrayList.get(i4)).mReorderingAllowed;
        ArrayList arrayList3 = this.mTmpAddedFragments;
        if (arrayList3 == null) {
            arrayList3 = AnonymousClass000.A0v();
            this.mTmpAddedFragments = arrayList3;
        } else {
            arrayList3.clear();
        }
        arrayList3.addAll(this.mFragmentStore.getFragments());
        Fragment fragment = this.mPrimaryNav;
        boolean z2 = false;
        for (int i5 = i4; i5 < i2; i5++) {
            BackStackRecord backStackRecord = (BackStackRecord) arrayList.get(i5);
            boolean A1Z = AnonymousClass001.A1Z(arrayList2, i5);
            ArrayList arrayList4 = this.mTmpAddedFragments;
            fragment = !A1Z ? backStackRecord.expandOps(arrayList4, fragment) : backStackRecord.trackAddedFragmentsInPop(arrayList4, fragment);
            if (!z2) {
                z2 = false;
                if (!backStackRecord.mAddToBackStack) {
                }
            }
            z2 = true;
        }
        this.mTmpAddedFragments.clear();
        if (!z && this.mCurState >= 1) {
            if (USE_STATE_MANAGER) {
                for (int i6 = i4; i6 < i2; i6++) {
                    Iterator it = ((FragmentTransaction) arrayList.get(i6)).mOps.iterator();
                    while (it.hasNext()) {
                        Fragment fragment2 = ((FragmentTransaction.Op) it.next()).mFragment;
                        if (fragment2 != null && fragment2.mFragmentManager != null) {
                            this.mFragmentStore.makeActive(createOrGetFragmentStateManager(fragment2));
                        }
                    }
                }
            } else {
                FragmentTransition.startTransitions(this.mHost.mContext, this.mContainer, arrayList, arrayList2, i4, i2, false, this.mFragmentTransitionCallback);
            }
        }
        executeOps(arrayList, arrayList2, i4, i2);
        if (USE_STATE_MANAGER) {
            boolean A1Z2 = AnonymousClass001.A1Z(arrayList2, i2 - 1);
            for (int i7 = i4; i7 < i2; i7++) {
                FragmentTransaction fragmentTransaction = (FragmentTransaction) arrayList.get(i7);
                ArrayList arrayList5 = fragmentTransaction.mOps;
                if (A1Z2) {
                    for (int size = arrayList5.size() - 1; size >= 0; size--) {
                        Fragment fragment3 = AnonymousClass003.A0G(fragmentTransaction, size).mFragment;
                        if (fragment3 != null) {
                            createOrGetFragmentStateManager(fragment3).moveToExpectedState();
                        }
                    }
                } else {
                    Iterator it2 = arrayList5.iterator();
                    while (it2.hasNext()) {
                        Fragment fragment4 = ((FragmentTransaction.Op) it2.next()).mFragment;
                        if (fragment4 != null) {
                            createOrGetFragmentStateManager(fragment4).moveToExpectedState();
                        }
                    }
                }
            }
            moveToState(this.mCurState, true);
            for (SpecialEffectsController specialEffectsController : collectChangedControllers(arrayList, i4, i2)) {
                specialEffectsController.mOperationDirectionIsPop = A1Z2;
                specialEffectsController.markPostponedState();
                specialEffectsController.executePendingOperations();
            }
        } else {
            if (z) {
                ArraySet arraySet = new ArraySet(0);
                addAddedFragments(arraySet);
                i3 = postponePostponableTransactions(arrayList, arrayList2, i4, i2, arraySet);
                makeRemovedFragmentsInvisible(arraySet);
            } else {
                z = false;
                i3 = i2;
            }
            if (i3 != i4 && z) {
                if (this.mCurState >= 1) {
                    FragmentTransition.startTransitions(this.mHost.mContext, this.mContainer, arrayList, arrayList2, i4, i3, true, this.mFragmentTransitionCallback);
                }
                moveToState(this.mCurState, true);
            }
        }
        while (i4 < i2) {
            BackStackRecord backStackRecord2 = (BackStackRecord) arrayList.get(i4);
            if (AnonymousClass001.A1Z(arrayList2, i4) && backStackRecord2.mIndex >= 0) {
                backStackRecord2.mIndex = -1;
            }
            backStackRecord2.runOnCommitRunnables();
            i4++;
        }
        if (z2) {
            reportBackStackChanged();
        }
    }

    private void executePostponedTransaction(ArrayList arrayList, ArrayList arrayList2) {
        int indexOf;
        int indexOf2;
        ArrayList arrayList3 = this.mPostponedTransactions;
        if (arrayList3 != null) {
            int size = arrayList3.size();
            int i = 0;
            while (i < size) {
                StartEnterTransitionListener startEnterTransitionListener = (StartEnterTransitionListener) this.mPostponedTransactions.get(i);
                if (arrayList == null || startEnterTransitionListener.mIsBack || (indexOf2 = arrayList.indexOf(startEnterTransitionListener.mRecord)) == -1 || arrayList2 == null || !AnonymousClass001.A1Z(arrayList2, indexOf2)) {
                    if (AnonymousClass000.A1T(startEnterTransitionListener.mNumPostponed) || (arrayList != null && startEnterTransitionListener.mRecord.interactsWith(arrayList, 0, arrayList.size()))) {
                        this.mPostponedTransactions.remove(i);
                        i--;
                        size--;
                        if (arrayList == null || startEnterTransitionListener.mIsBack || (indexOf = arrayList.indexOf(startEnterTransitionListener.mRecord)) == -1 || arrayList2 == null || !AnonymousClass001.A1Z(arrayList2, indexOf)) {
                            startEnterTransitionListener.completeTransaction();
                        }
                    }
                    i++;
                } else {
                    this.mPostponedTransactions.remove(i);
                    i--;
                    size--;
                }
                startEnterTransitionListener.cancelTransaction();
                i++;
            }
        }
    }

    private void forcePostponedTransactions() {
        if (USE_STATE_MANAGER) {
            Iterator it = collectAllSpecialEffectsController().iterator();
            while (it.hasNext()) {
                ((SpecialEffectsController) it.next()).forcePostponedExecutePendingOperations();
            }
        } else {
            if (this.mPostponedTransactions == null) {
                return;
            }
            while (true) {
                ArrayList arrayList = this.mPostponedTransactions;
                if (arrayList.isEmpty()) {
                    return;
                } else {
                    ((StartEnterTransitionListener) arrayList.remove(0)).completeTransaction();
                }
            }
        }
    }

    private boolean generateOpsForPendingActions(ArrayList arrayList, ArrayList arrayList2) {
        synchronized (this.mPendingActions) {
            ArrayList arrayList3 = this.mPendingActions;
            if (arrayList3.isEmpty()) {
                return false;
            }
            int size = arrayList3.size();
            boolean z = false;
            for (int i = 0; i < size; i++) {
                z |= ((OpGenerator) this.mPendingActions.get(i)).generateOps(arrayList, arrayList2);
            }
            this.mPendingActions.clear();
            this.mHost.mHandler.removeCallbacks(this.mExecCommit);
            return z;
        }
    }

    private FragmentManagerViewModel getChildNonConfig(Fragment fragment) {
        return this.mNonConfig.getChildNonConfig(fragment);
    }

    private ViewGroup getFragmentContainer(Fragment fragment) {
        ViewGroup viewGroup = fragment.mContainer;
        if (viewGroup != null) {
            return viewGroup;
        }
        if (fragment.mContainerId <= 0 || !this.mContainer.onHasView()) {
            return null;
        }
        View onFindViewById = this.mContainer.onFindViewById(fragment.mContainerId);
        if (onFindViewById instanceof ViewGroup) {
            return (ViewGroup) onFindViewById;
        }
        return null;
    }

    public static boolean isLoggingEnabled(int i) {
        return DEBUG || Log.isLoggable("FragmentManager", i);
    }

    private boolean isMenuAvailable(Fragment fragment) {
        return (fragment.mHasMenu && fragment.mMenuVisible) || fragment.mChildFragmentManager.checkForMenus();
    }

    private int postponePostponableTransactions(ArrayList arrayList, ArrayList arrayList2, int i, int i2, ArraySet arraySet) {
        int i3 = i2;
        for (int i4 = i2 - 1; i4 >= i; i4--) {
            BackStackRecord backStackRecord = (BackStackRecord) arrayList.get(i4);
            boolean A1Z = AnonymousClass001.A1Z(arrayList2, i4);
            if (backStackRecord.isPostponed() && !backStackRecord.interactsWith(arrayList, i4 + 1, i2)) {
                ArrayList arrayList3 = this.mPostponedTransactions;
                if (arrayList3 == null) {
                    arrayList3 = AnonymousClass000.A0v();
                    this.mPostponedTransactions = arrayList3;
                }
                StartEnterTransitionListener startEnterTransitionListener = new StartEnterTransitionListener(backStackRecord, A1Z);
                arrayList3.add(startEnterTransitionListener);
                backStackRecord.setOnStartPostponedListener(startEnterTransitionListener);
                if (A1Z) {
                    backStackRecord.executeOps();
                } else {
                    backStackRecord.executePopOps(false);
                }
                i3--;
                if (i4 != i3) {
                    arrayList.remove(i4);
                    arrayList.add(i3, backStackRecord);
                }
                addAddedFragments(arraySet);
            }
        }
        return i3;
    }

    private void reportBackStackChanged() {
        if (this.mBackStackChangeListeners == null) {
            return;
        }
        int i = 0;
        while (true) {
            ArrayList arrayList = this.mBackStackChangeListeners;
            if (i >= arrayList.size()) {
                return;
            }
            ((OnBackStackChangedListener) arrayList.get(i)).onBackStackChanged();
            i++;
        }
    }

    private void startPendingDeferredFragments() {
        Iterator it = this.mFragmentStore.getActiveFragmentStateManagers().iterator();
        while (it.hasNext()) {
            performPendingDeferredStart((FragmentStateManager) it.next());
        }
    }

    private void updateOnBackPressedCallbackEnabled() {
        synchronized (this.mPendingActions) {
            if (!this.mPendingActions.isEmpty()) {
                this.mOnBackPressedCallback.mEnabled = true;
            } else {
                this.mOnBackPressedCallback.mEnabled = getBackStackEntryCount() > 0 && isPrimaryNavigation(this.mParent);
            }
        }
    }

    public void addBackStackState(BackStackRecord backStackRecord) {
        ArrayList arrayList = this.mBackStack;
        if (arrayList == null) {
            arrayList = AnonymousClass000.A0v();
            this.mBackStack = arrayList;
        }
        arrayList.add(backStackRecord);
    }

    public void addCancellationSignal(Fragment fragment, CancellationSignal cancellationSignal) {
        if (this.mExitAnimationCancellationSignals.get(fragment) == null) {
            this.mExitAnimationCancellationSignals.put(fragment, AnonymousClass002.A0w());
        }
        ((AbstractCollection) this.mExitAnimationCancellationSignals.get(fragment)).add(cancellationSignal);
    }

    public void addFragmentOnAttachListener(FragmentOnAttachListener fragmentOnAttachListener) {
        this.mOnAttachListeners.add(fragmentOnAttachListener);
    }

    public void addOnBackStackChangedListener(OnBackStackChangedListener onBackStackChangedListener) {
        ArrayList arrayList = this.mBackStackChangeListeners;
        if (arrayList == null) {
            arrayList = AnonymousClass000.A0v();
            this.mBackStackChangeListeners = arrayList;
        }
        arrayList.add(onBackStackChangedListener);
    }

    public void addRetainedFragment(Fragment fragment) {
        this.mNonConfig.addRetainedFragment(fragment);
    }

    public int allocBackStackIndex() {
        return this.mBackStackIndex.getAndIncrement();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:12:0x001f  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x004c  */
    /* JADX WARN: Removed duplicated region for block: B:27:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00bc  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0018  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void attachController(androidx.fragment.app.FragmentHostCallback r6, androidx.fragment.app.FragmentContainer r7, final androidx.fragment.app.Fragment r8) {
        /*
            r5 = this;
            androidx.fragment.app.FragmentHostCallback r0 = r5.mHost
            if (r0 != 0) goto Ldd
            r5.mHost = r6
            r5.mContainer = r7
            r5.mParent = r8
            if (r8 == 0) goto Ld4
            androidx.fragment.app.FragmentManager$8 r0 = new androidx.fragment.app.FragmentManager$8
            r0.<init>()
        L11:
            r5.addFragmentOnAttachListener(r0)
        L14:
            androidx.fragment.app.Fragment r0 = r5.mParent
            if (r0 == 0) goto L1b
            r5.updateOnBackPressedCallbackEnabled()
        L1b:
            boolean r0 = r6 instanceof androidx.activity.OnBackPressedDispatcherOwner
            if (r0 == 0) goto L30
            r2 = r6
            androidx.activity.OnBackPressedDispatcherOwner r2 = (androidx.activity.OnBackPressedDispatcherOwner) r2
            androidx.activity.OnBackPressedDispatcher r1 = r2.getOnBackPressedDispatcher()
            r5.mOnBackPressedDispatcher = r1
            if (r8 == 0) goto L2b
            r2 = r8
        L2b:
            androidx.activity.OnBackPressedCallback r0 = r5.mOnBackPressedCallback
            r1.addCallback(r2, r0)
        L30:
            if (r8 == 0) goto Lbc
            androidx.fragment.app.FragmentManager r0 = r8.mFragmentManager
            androidx.fragment.app.FragmentManagerViewModel r0 = r0.mNonConfig
            androidx.fragment.app.FragmentManagerViewModel r1 = r0.getChildNonConfig(r8)
        L3a:
            r5.mNonConfig = r1
            boolean r0 = r5.isStateSaved()
            r1.mIsStateSaved = r0
            androidx.fragment.app.FragmentStore r0 = r5.mFragmentStore
            r0.mNonConfig = r1
            androidx.fragment.app.FragmentHostCallback r1 = r5.mHost
            boolean r0 = r1 instanceof androidx.activity.result.ActivityResultRegistryOwner
            if (r0 == 0) goto Lb8
            androidx.activity.result.ActivityResultRegistryOwner r1 = (androidx.activity.result.ActivityResultRegistryOwner) r1
            androidx.activity.result.ActivityResultRegistry r3 = r1.getActivityResultRegistry()
            if (r8 == 0) goto Lb9
            java.lang.String r0 = r8.mWho
            java.lang.String r1 = ":"
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)
            java.lang.String r1 = X.AnonymousClass000.A0k(r1, r0)
        L60:
            java.lang.String r0 = "FragmentManager:"
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)
            java.lang.String r4 = X.AnonymousClass000.A0k(r1, r0)
            java.lang.String r1 = "StartActivityForResult"
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r4)
            java.lang.String r2 = X.AnonymousClass000.A0k(r1, r0)
            androidx.activity.result.contract.ActivityResultContracts$StartActivityForResult r1 = new androidx.activity.result.contract.ActivityResultContracts$StartActivityForResult
            r1.<init>()
            androidx.fragment.app.FragmentManager$9 r0 = new androidx.fragment.app.FragmentManager$9
            r0.<init>()
            androidx.activity.result.ActivityResultLauncher r0 = r3.register(r2, r1, r0)
            r5.mStartActivityForResult = r0
            java.lang.String r1 = "StartIntentSenderForResult"
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r4)
            java.lang.String r2 = X.AnonymousClass000.A0k(r1, r0)
            androidx.fragment.app.FragmentManager$FragmentIntentSenderContract r1 = new androidx.fragment.app.FragmentManager$FragmentIntentSenderContract
            r1.<init>()
            androidx.fragment.app.FragmentManager$10 r0 = new androidx.fragment.app.FragmentManager$10
            r0.<init>()
            androidx.activity.result.ActivityResultLauncher r0 = r3.register(r2, r1, r0)
            r5.mStartIntentSenderForResult = r0
            java.lang.String r1 = "RequestPermissions"
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r4)
            java.lang.String r2 = X.AnonymousClass000.A0k(r1, r0)
            androidx.activity.result.contract.ActivityResultContracts$RequestMultiplePermissions r1 = new androidx.activity.result.contract.ActivityResultContracts$RequestMultiplePermissions
            r1.<init>()
            androidx.fragment.app.FragmentManager$11 r0 = new androidx.fragment.app.FragmentManager$11
            r0.<init>()
            androidx.activity.result.ActivityResultLauncher r0 = r3.register(r2, r1, r0)
            r5.mRequestPermissions = r0
        Lb8:
            return
        Lb9:
            java.lang.String r1 = ""
            goto L60
        Lbc:
            boolean r0 = r6 instanceof androidx.lifecycle.ViewModelStoreOwner
            if (r0 == 0) goto Lcc
            androidx.lifecycle.ViewModelStoreOwner r6 = (androidx.lifecycle.ViewModelStoreOwner) r6
            androidx.lifecycle.ViewModelStore r0 = r6.getViewModelStore()
            androidx.fragment.app.FragmentManagerViewModel r1 = androidx.fragment.app.FragmentManagerViewModel.getInstance(r0)
            goto L3a
        Lcc:
            r0 = 0
            androidx.fragment.app.FragmentManagerViewModel r1 = new androidx.fragment.app.FragmentManagerViewModel
            r1.<init>(r0)
            goto L3a
        Ld4:
            boolean r0 = r6 instanceof androidx.fragment.app.FragmentOnAttachListener
            if (r0 == 0) goto L14
            r0 = r6
            androidx.fragment.app.FragmentOnAttachListener r0 = (androidx.fragment.app.FragmentOnAttachListener) r0
            goto L11
        Ldd:
            java.lang.String r0 = "Already attached"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.fragment.app.FragmentManager.attachController(androidx.fragment.app.FragmentHostCallback, androidx.fragment.app.FragmentContainer, androidx.fragment.app.Fragment):void");
    }

    public void attachFragment(Fragment fragment) {
        if (fragment.mDetached) {
            fragment.mDetached = false;
            if (fragment.mAdded) {
                return;
            }
            this.mFragmentStore.addFragment(fragment);
            if (isMenuAvailable(fragment)) {
                this.mNeedMenuInvalidate = true;
            }
        }
    }

    public FragmentTransaction beginTransaction() {
        return new BackStackRecord(this);
    }

    public boolean checkForMenus() {
        Iterator it = this.mFragmentStore.getActiveFragments().iterator();
        while (it.hasNext()) {
            Fragment A0F = AnonymousClass003.A0F(it);
            if (A0F != null && isMenuAvailable(A0F)) {
                return true;
            }
        }
        return false;
    }

    @Override // androidx.fragment.app.FragmentResultOwner
    public final void clearFragmentResult(String str) {
        this.mResults.remove(str);
    }

    @Override // androidx.fragment.app.FragmentResultOwner
    public final void clearFragmentResultListener(String str) {
        LifecycleAwareResultListener lifecycleAwareResultListener = (LifecycleAwareResultListener) this.mResultListeners.remove(str);
        if (lifecycleAwareResultListener != null) {
            lifecycleAwareResultListener.removeObserver();
        }
    }

    public void completeExecute(BackStackRecord backStackRecord, boolean z, boolean z2, boolean z3) {
        View view;
        if (z) {
            backStackRecord.executePopOps(z3);
        } else {
            backStackRecord.executeOps();
        }
        ArrayList A0w = AnonymousClass000.A0w(1);
        ArrayList A0w2 = AnonymousClass000.A0w(1);
        A0w.add(backStackRecord);
        AnonymousClass002.A1P(A0w2, z);
        if (z2 && this.mCurState >= 1) {
            FragmentTransition.startTransitions(this.mHost.mContext, this.mContainer, A0w, A0w2, 0, 1, true, this.mFragmentTransitionCallback);
        }
        if (z3) {
            moveToState(this.mCurState, true);
        }
        Iterator it = this.mFragmentStore.getActiveFragments().iterator();
        while (it.hasNext()) {
            Fragment A0F = AnonymousClass003.A0F(it);
            if (A0F != null && (view = A0F.mView) != null && A0F.mIsNewlyAdded && backStackRecord.interactsWith(A0F.mContainerId)) {
                float f = A0F.mPostponedAlpha;
                if (f > 0.0f) {
                    view.setAlpha(f);
                }
                if (z3) {
                    A0F.mPostponedAlpha = 0.0f;
                } else {
                    A0F.mPostponedAlpha = -1.0f;
                    A0F.mIsNewlyAdded = false;
                }
            }
        }
    }

    public FragmentStateManager createOrGetFragmentStateManager(Fragment fragment) {
        FragmentStateManager fragmentStateManager = this.mFragmentStore.getFragmentStateManager(fragment.mWho);
        if (fragmentStateManager != null) {
            return fragmentStateManager;
        }
        FragmentStateManager fragmentStateManager2 = new FragmentStateManager(this.mLifecycleCallbacksDispatcher, this.mFragmentStore, fragment);
        fragmentStateManager2.restoreState(this.mHost.mContext.getClassLoader());
        fragmentStateManager2.mFragmentManagerState = this.mCurState;
        return fragmentStateManager2;
    }

    public void detachFragment(Fragment fragment) {
        if (fragment.mDetached) {
            return;
        }
        fragment.mDetached = true;
        if (fragment.mAdded) {
            this.mFragmentStore.removeFragment(fragment);
            if (isMenuAvailable(fragment)) {
                this.mNeedMenuInvalidate = true;
            }
            setVisibleRemovingFragment(fragment);
        }
    }

    public boolean dispatchContextItemSelected(MenuItem menuItem) {
        if (this.mCurState >= 1) {
            Iterator A12 = AnonymousClass001.A12(this);
            while (A12.hasNext()) {
                Fragment A0F = AnonymousClass003.A0F(A12);
                if (A0F != null && A0F.performContextItemSelected(menuItem)) {
                    return true;
                }
            }
        }
        return false;
    }

    public boolean dispatchCreateOptionsMenu(Menu menu, MenuInflater menuInflater) {
        int i = 0;
        if (this.mCurState < 1) {
            return false;
        }
        ArrayList arrayList = null;
        Iterator A12 = AnonymousClass001.A12(this);
        boolean z = false;
        while (A12.hasNext()) {
            Fragment A0F = AnonymousClass003.A0F(A12);
            if (A0F != null && A0F.isMenuVisible() && A0F.performCreateOptionsMenu(menu, menuInflater)) {
                if (arrayList == null) {
                    arrayList = AnonymousClass000.A0v();
                }
                arrayList.add(A0F);
                z = true;
            }
        }
        if (this.mCreatedMenus != null) {
            while (true) {
                ArrayList arrayList2 = this.mCreatedMenus;
                if (i >= arrayList2.size()) {
                    break;
                }
                Object obj = arrayList2.get(i);
                if (arrayList != null) {
                    arrayList.contains(obj);
                }
                i++;
            }
        }
        this.mCreatedMenus = arrayList;
        return z;
    }

    public void dispatchOnAttachFragment(Fragment fragment) {
        Iterator it = this.mOnAttachListeners.iterator();
        while (it.hasNext()) {
            ((FragmentOnAttachListener) it.next()).onAttachFragment(this, fragment);
        }
    }

    public boolean dispatchOptionsItemSelected(MenuItem menuItem) {
        if (this.mCurState >= 1) {
            Iterator A12 = AnonymousClass001.A12(this);
            while (A12.hasNext()) {
                Fragment A0F = AnonymousClass003.A0F(A12);
                if (A0F != null && A0F.performOptionsItemSelected(menuItem)) {
                    return true;
                }
            }
        }
        return false;
    }

    public void dispatchOptionsMenuClosed(Menu menu) {
        if (this.mCurState >= 1) {
            Iterator A12 = AnonymousClass001.A12(this);
            while (A12.hasNext()) {
                Fragment A0F = AnonymousClass003.A0F(A12);
                if (A0F != null) {
                    A0F.performOptionsMenuClosed(menu);
                }
            }
        }
    }

    public boolean dispatchPrepareOptionsMenu(Menu menu) {
        boolean z = false;
        if (this.mCurState >= 1) {
            Iterator A12 = AnonymousClass001.A12(this);
            while (A12.hasNext()) {
                Fragment A0F = AnonymousClass003.A0F(A12);
                if (A0F != null && A0F.isMenuVisible() && A0F.performPrepareOptionsMenu(menu)) {
                    z = true;
                }
            }
        }
        return z;
    }

    public void dump(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        int size;
        int size2;
        String A0k = AnonymousClass000.A0k("    ", AnonymousClass000.A0n(str));
        this.mFragmentStore.dump(str, fileDescriptor, printWriter, strArr);
        ArrayList arrayList = this.mCreatedMenus;
        int i = 0;
        if (arrayList != null && (size2 = arrayList.size()) > 0) {
            printWriter.print(str);
            printWriter.println("Fragments Created Menus:");
            int i2 = 0;
            do {
                AnonymousClass001.A1K(printWriter, this.mCreatedMenus.get(i2), str, i2);
                i2++;
            } while (i2 < size2);
        }
        ArrayList arrayList2 = this.mBackStack;
        if (arrayList2 != null && (size = arrayList2.size()) > 0) {
            printWriter.print(str);
            printWriter.println("Back Stack:");
            int i3 = 0;
            do {
                BackStackRecord backStackRecord = (BackStackRecord) this.mBackStack.get(i3);
                AnonymousClass001.A1K(printWriter, backStackRecord, str, i3);
                backStackRecord.dump(A0k, printWriter);
                i3++;
            } while (i3 < size);
        }
        printWriter.print(str);
        printWriter.println(AnonymousClass003.A0S(AnonymousClass000.A0n("Back Stack Index: "), this.mBackStackIndex.get()));
        synchronized (this.mPendingActions) {
            int size3 = this.mPendingActions.size();
            if (size3 > 0) {
                printWriter.print(str);
                printWriter.println("Pending Actions:");
                do {
                    OpGenerator opGenerator = (OpGenerator) this.mPendingActions.get(i);
                    printWriter.print(str);
                    printWriter.print("  #");
                    printWriter.print(i);
                    printWriter.print(": ");
                    printWriter.println(opGenerator);
                    i++;
                } while (i < size3);
            }
        }
        printWriter.print(str);
        printWriter.println("FragmentManager misc state:");
        printWriter.print(str);
        printWriter.print("  mHost=");
        printWriter.println(this.mHost);
        printWriter.print(str);
        printWriter.print("  mContainer=");
        printWriter.println(this.mContainer);
        if (this.mParent != null) {
            printWriter.print(str);
            printWriter.print("  mParent=");
            printWriter.println(this.mParent);
        }
        printWriter.print(str);
        printWriter.print("  mCurState=");
        printWriter.print(this.mCurState);
        printWriter.print(" mStateSaved=");
        printWriter.print(this.mStateSaved);
        printWriter.print(" mStopped=");
        printWriter.print(this.mStopped);
        printWriter.print(" mDestroyed=");
        printWriter.println(this.mDestroyed);
        if (this.mNeedMenuInvalidate) {
            printWriter.print(str);
            printWriter.print("  mNeedMenuInvalidate=");
            printWriter.println(this.mNeedMenuInvalidate);
        }
    }

    public void enqueueAction(OpGenerator opGenerator, boolean z) {
        if (!z) {
            if (this.mHost == null) {
                throw AnonymousClass000.A0Z(this.mDestroyed ? "FragmentManager has been destroyed" : "FragmentManager has not been attached to a host.");
            }
            checkStateLoss();
        }
        synchronized (this.mPendingActions) {
            if (this.mHost != null) {
                this.mPendingActions.add(opGenerator);
                scheduleCommit();
            } else if (!z) {
                throw AnonymousClass000.A0Z("Activity has been destroyed");
            }
        }
    }

    public void execSingleAction(OpGenerator opGenerator, boolean z) {
        if (z && (this.mHost == null || this.mDestroyed)) {
            return;
        }
        ensureExecReady(z);
        if (opGenerator.generateOps(this.mTmpRecords, this.mTmpIsPop)) {
            this.mExecutingActions = true;
            try {
                removeRedundantOperationsAndExecute(this.mTmpRecords, this.mTmpIsPop);
            } finally {
                cleanupExec();
            }
        }
        updateOnBackPressedCallbackEnabled();
        doPendingDeferredStart();
        this.mFragmentStore.burpActive();
    }

    public Fragment findActiveFragment(String str) {
        return this.mFragmentStore.findActiveFragment(str);
    }

    public Fragment findFragmentById(int i) {
        return this.mFragmentStore.findFragmentById(i);
    }

    public Fragment findFragmentByTag(String str) {
        return this.mFragmentStore.findFragmentByTag(str);
    }

    public Fragment findFragmentByWho(String str) {
        return this.mFragmentStore.findFragmentByWho(str);
    }

    public int getActiveFragmentCount() {
        return this.mFragmentStore.mActive.size();
    }

    public List getActiveFragments() {
        return this.mFragmentStore.getActiveFragments();
    }

    public BackStackEntry getBackStackEntryAt(int i) {
        return (BackStackEntry) this.mBackStack.get(i);
    }

    public int getBackStackEntryCount() {
        ArrayList arrayList = this.mBackStack;
        if (arrayList != null) {
            return arrayList.size();
        }
        return 0;
    }

    public FragmentFactory getFragmentFactory() {
        FragmentFactory fragmentFactory = this.mFragmentFactory;
        if (fragmentFactory != null) {
            return fragmentFactory;
        }
        Fragment fragment = this.mParent;
        return fragment != null ? fragment.mFragmentManager.getFragmentFactory() : this.mHostFragmentFactory;
    }

    public List getFragments() {
        return this.mFragmentStore.getFragments();
    }

    public SpecialEffectsControllerFactory getSpecialEffectsControllerFactory() {
        SpecialEffectsControllerFactory specialEffectsControllerFactory = this.mSpecialEffectsControllerFactory;
        if (specialEffectsControllerFactory != null) {
            return specialEffectsControllerFactory;
        }
        Fragment fragment = this.mParent;
        return fragment != null ? fragment.mFragmentManager.getSpecialEffectsControllerFactory() : this.mDefaultSpecialEffectsControllerFactory;
    }

    public ViewModelStore getViewModelStore(Fragment fragment) {
        return this.mNonConfig.getViewModelStore(fragment);
    }

    public void hideFragment(Fragment fragment) {
        if (fragment.mHidden) {
            return;
        }
        fragment.mHidden = true;
        fragment.mHiddenChanged = !fragment.mHiddenChanged;
        setVisibleRemovingFragment(fragment);
    }

    public void invalidateMenuForFragment(Fragment fragment) {
        if (fragment.mAdded && isMenuAvailable(fragment)) {
            this.mNeedMenuInvalidate = true;
        }
    }

    public boolean isParentMenuVisible(Fragment fragment) {
        if (fragment == null) {
            return true;
        }
        return fragment.isMenuVisible();
    }

    public boolean isStateAtLeast(int i) {
        return AnonymousClass003.A0v(this.mCurState, i);
    }

    public boolean isStateSaved() {
        return this.mStateSaved || this.mStopped;
    }

    public void launchRequestPermissions(Fragment fragment, String[] strArr, int i) {
        if (this.mRequestPermissions != null) {
            this.mLaunchedFragments.addLast(new LaunchedFragmentInfo(fragment.mWho, i));
            this.mRequestPermissions.launch(strArr, null);
        }
    }

    public void launchStartActivityForResult(Fragment fragment, Intent intent, int i, Bundle bundle) {
        if (this.mStartActivityForResult == null) {
            this.mHost.onStartActivityFromFragment(fragment, intent, i, bundle);
            return;
        }
        this.mLaunchedFragments.addLast(new LaunchedFragmentInfo(fragment.mWho, i));
        if (intent != null && bundle != null) {
            intent.putExtra(ActivityResultContracts.StartActivityForResult.EXTRA_ACTIVITY_OPTIONS_BUNDLE, bundle);
        }
        this.mStartActivityForResult.launch(intent, null);
    }

    public void moveFragmentToExpectedState(Fragment fragment) {
        if (this.mFragmentStore.containsActiveFragment(fragment.mWho)) {
            moveToState(fragment);
            View view = fragment.mView;
            if (view != null && fragment.mIsNewlyAdded && fragment.mContainer != null) {
                float f = fragment.mPostponedAlpha;
                if (f > 0.0f) {
                    view.setAlpha(f);
                }
                fragment.mPostponedAlpha = 0.0f;
                fragment.mIsNewlyAdded = false;
                FragmentAnim.AnimationOrAnimator loadAnimation = FragmentAnim.loadAnimation(this.mHost.mContext, fragment, true, fragment.getPopDirection());
                if (loadAnimation != null) {
                    Animation animation = loadAnimation.animation;
                    if (animation != null) {
                        fragment.mView.startAnimation(animation);
                    } else {
                        loadAnimation.animator.setTarget(fragment.mView);
                        loadAnimation.animator.start();
                    }
                }
            }
            if (fragment.mHiddenChanged) {
                completeShowHideFragment(fragment);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:23:0x004f, code lost:
    
        if (r0 != 5) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x007a, code lost:
    
        if (r4 > (-1)) goto L33;
     */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0071  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x006c  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x005f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void moveToState(androidx.fragment.app.Fragment r10, int r11) {
        /*
            Method dump skipped, instructions count: 287
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.fragment.app.FragmentManager.moveToState(androidx.fragment.app.Fragment, int):void");
    }

    public void noteStateNotSaved() {
        if (this.mHost != null) {
            AnonymousClass003.A0g(this);
            Iterator A12 = AnonymousClass001.A12(this);
            while (A12.hasNext()) {
                Fragment A0F = AnonymousClass003.A0F(A12);
                if (A0F != null) {
                    A0F.noteStateNotSaved();
                }
            }
        }
    }

    public void onContainerAvailable(FragmentContainerView fragmentContainerView) {
        View view;
        for (FragmentStateManager fragmentStateManager : this.mFragmentStore.getActiveFragmentStateManagers()) {
            Fragment fragment = fragmentStateManager.mFragment;
            if (fragment.mContainerId == fragmentContainerView.getId() && (view = fragment.mView) != null && view.getParent() == null) {
                fragment.mContainer = fragmentContainerView;
                fragmentStateManager.addViewToContainer();
            }
        }
    }

    public FragmentTransaction openTransaction() {
        return new BackStackRecord(this);
    }

    public void performPendingDeferredStart(FragmentStateManager fragmentStateManager) {
        Fragment fragment = fragmentStateManager.mFragment;
        if (fragment.mDeferStart) {
            if (this.mExecutingActions) {
                this.mHavePendingDeferredStart = true;
                return;
            }
            fragment.mDeferStart = false;
            if (USE_STATE_MANAGER) {
                fragmentStateManager.moveToExpectedState();
            } else {
                moveToState(fragment);
            }
        }
    }

    public void popBackStack(int i, int i2) {
        if (i < 0) {
            throw AnonymousClass000.A0X(AnonymousClass003.A0S(AnonymousClass000.A0n("Bad id: "), i));
        }
        enqueueAction(new PopBackStackState(null, i, i2), false);
    }

    public boolean popBackStackImmediate(int i, int i2) {
        if (i >= 0) {
            return popBackStackImmediate(null, i, i2);
        }
        throw AnonymousClass000.A0X(AnonymousClass003.A0S(AnonymousClass000.A0n("Bad id: "), i));
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x006c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean popBackStackState(java.util.ArrayList r7, java.util.ArrayList r8, java.lang.String r9, int r10, int r11) {
        /*
            r6 = this;
            java.util.ArrayList r4 = r6.mBackStack
            r5 = 0
            if (r4 == 0) goto L80
            r3 = 1
            if (r9 != 0) goto L20
            if (r10 >= 0) goto L20
            r0 = r11 & 1
            if (r0 != 0) goto L64
            int r0 = r4.size()
            int r0 = r0 - r3
            if (r0 < 0) goto L80
            java.lang.Object r0 = r4.remove(r0)
            r7.add(r0)
            X.AnonymousClass002.A1P(r8, r3)
        L1f:
            return r3
        L20:
            int r2 = r4.size()
            int r2 = r2 - r3
        L25:
            if (r2 < 0) goto L80
            java.lang.Object r1 = r4.get(r2)
            androidx.fragment.app.BackStackRecord r1 = (androidx.fragment.app.BackStackRecord) r1
            if (r9 == 0) goto L5a
            java.lang.String r0 = r1.getName()
            boolean r0 = r9.equals(r0)
            if (r0 == 0) goto L5a
        L39:
            r0 = r11 & 1
            if (r0 == 0) goto L65
        L3d:
            int r2 = r2 + (-1)
            if (r2 < 0) goto L65
            java.lang.Object r1 = r4.get(r2)
            androidx.fragment.app.BackStackRecord r1 = (androidx.fragment.app.BackStackRecord) r1
            if (r9 == 0) goto L53
            java.lang.String r0 = r1.getName()
            boolean r0 = r9.equals(r0)
            if (r0 != 0) goto L3d
        L53:
            if (r10 < 0) goto L65
            int r0 = r1.mIndex
            if (r10 != r0) goto L65
            goto L3d
        L5a:
            if (r10 < 0) goto L61
            int r0 = r1.mIndex
            if (r10 != r0) goto L61
            goto L39
        L61:
            int r2 = r2 + (-1)
            goto L25
        L64:
            r2 = -1
        L65:
            int r0 = r4.size()
            int r0 = r0 - r3
            if (r2 == r0) goto L80
            int r1 = r4.size()
            int r1 = r1 - r3
        L71:
            if (r1 <= r2) goto L1f
            java.lang.Object r0 = r4.remove(r1)
            r7.add(r0)
            X.AnonymousClass002.A1P(r8, r3)
            int r1 = r1 + (-1)
            goto L71
        L80:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.fragment.app.FragmentManager.popBackStackState(java.util.ArrayList, java.util.ArrayList, java.lang.String, int, int):boolean");
    }

    public void putFragment(Bundle bundle, String str, Fragment fragment) {
        if (fragment.mFragmentManager != this) {
            throwException(AnonymousClass000.A0Z(AnonymousClass000.A0k(" is not currently in the FragmentManager", AnonymousClass000.A0m(fragment, "Fragment "))));
            throw null;
        }
        bundle.putString(str, fragment.mWho);
    }

    public void registerFragmentLifecycleCallbacks(FragmentLifecycleCallbacks fragmentLifecycleCallbacks, boolean z) {
        this.mLifecycleCallbacksDispatcher.registerFragmentLifecycleCallbacks(fragmentLifecycleCallbacks, z);
    }

    public void removeCancellationSignal(Fragment fragment, CancellationSignal cancellationSignal) {
        AbstractCollection abstractCollection = (AbstractCollection) this.mExitAnimationCancellationSignals.get(fragment);
        if (abstractCollection != null && abstractCollection.remove(cancellationSignal) && abstractCollection.isEmpty()) {
            this.mExitAnimationCancellationSignals.remove(fragment);
            if (fragment.mState < 5) {
                destroyFragmentView(fragment);
                moveToState(fragment);
            }
        }
    }

    public void removeFragment(Fragment fragment) {
        boolean z = !AnonymousClass000.A1U(fragment.mBackStackNesting);
        if (!fragment.mDetached || z) {
            this.mFragmentStore.removeFragment(fragment);
            if (isMenuAvailable(fragment)) {
                this.mNeedMenuInvalidate = true;
            }
            fragment.mRemoving = true;
            setVisibleRemovingFragment(fragment);
        }
    }

    public void removeFragmentOnAttachListener(FragmentOnAttachListener fragmentOnAttachListener) {
        this.mOnAttachListeners.remove(fragmentOnAttachListener);
    }

    public void removeOnBackStackChangedListener(OnBackStackChangedListener onBackStackChangedListener) {
        ArrayList arrayList = this.mBackStackChangeListeners;
        if (arrayList != null) {
            arrayList.remove(onBackStackChangedListener);
        }
    }

    public void removeRetainedFragment(Fragment fragment) {
        this.mNonConfig.removeRetainedFragment(fragment);
    }

    public void restoreAllState(Parcelable parcelable, FragmentManagerNonConfig fragmentManagerNonConfig) {
        if (this.mHost instanceof ViewModelStoreOwner) {
            throwException(AnonymousClass000.A0Z("You must use restoreSaveState when your FragmentHostCallback implements ViewModelStoreOwner"));
            throw null;
        }
        this.mNonConfig.restoreFromSnapshot(fragmentManagerNonConfig);
        restoreSaveState(parcelable);
    }

    public void restoreSaveState(Parcelable parcelable) {
        if (parcelable != null) {
            FragmentManagerState fragmentManagerState = (FragmentManagerState) parcelable;
            if (fragmentManagerState.mActive != null) {
                this.mFragmentStore.resetActiveFragments();
                Iterator it = fragmentManagerState.mActive.iterator();
                while (it.hasNext()) {
                    FragmentState fragmentState = (FragmentState) it.next();
                    if (fragmentState != null) {
                        Fragment findRetainedFragmentByWho = this.mNonConfig.findRetainedFragmentByWho(fragmentState.mWho);
                        FragmentStateManager fragmentStateManager = findRetainedFragmentByWho != null ? new FragmentStateManager(this.mLifecycleCallbacksDispatcher, this.mFragmentStore, findRetainedFragmentByWho, fragmentState) : new FragmentStateManager(this.mLifecycleCallbacksDispatcher, this.mFragmentStore, this.mHost.mContext.getClassLoader(), getFragmentFactory(), fragmentState);
                        fragmentStateManager.mFragment.mFragmentManager = this;
                        fragmentStateManager.restoreState(this.mHost.mContext.getClassLoader());
                        this.mFragmentStore.makeActive(fragmentStateManager);
                        fragmentStateManager.mFragmentManagerState = this.mCurState;
                    }
                }
                Iterator it2 = this.mNonConfig.getRetainedFragments().iterator();
                while (it2.hasNext()) {
                    Fragment A0F = AnonymousClass003.A0F(it2);
                    if (!this.mFragmentStore.containsActiveFragment(A0F.mWho)) {
                        this.mNonConfig.removeRetainedFragment(A0F);
                        A0F.mFragmentManager = this;
                        FragmentStateManager fragmentStateManager2 = new FragmentStateManager(this.mLifecycleCallbacksDispatcher, this.mFragmentStore, A0F);
                        fragmentStateManager2.mFragmentManagerState = 1;
                        fragmentStateManager2.moveToExpectedState();
                        A0F.mRemoving = true;
                        fragmentStateManager2.moveToExpectedState();
                    }
                }
                this.mFragmentStore.restoreAddedFragments(fragmentManagerState.mAdded);
                BackStackState[] backStackStateArr = fragmentManagerState.mBackStack;
                if (backStackStateArr != null) {
                    this.mBackStack = AnonymousClass000.A0w(backStackStateArr.length);
                    int i = 0;
                    while (true) {
                        BackStackState[] backStackStateArr2 = fragmentManagerState.mBackStack;
                        if (i >= backStackStateArr2.length) {
                            break;
                        }
                        BackStackRecord instantiate = backStackStateArr2[i].instantiate(this);
                        if (isLoggingEnabled(2)) {
                            PrintWriter printWriter = new PrintWriter(new LogWriter("FragmentManager"));
                            instantiate.dump("  ", printWriter, false);
                            printWriter.close();
                        }
                        this.mBackStack.add(instantiate);
                        i++;
                    }
                } else {
                    this.mBackStack = null;
                }
                this.mBackStackIndex.set(fragmentManagerState.mBackStackIndex);
                String str = fragmentManagerState.mPrimaryNavActiveWho;
                if (str != null) {
                    Fragment findActiveFragment = this.mFragmentStore.findActiveFragment(str);
                    this.mPrimaryNav = findActiveFragment;
                    dispatchParentPrimaryNavigationFragmentChanged(findActiveFragment);
                }
                ArrayList arrayList = fragmentManagerState.mResultKeys;
                if (arrayList != null) {
                    for (int i2 = 0; i2 < arrayList.size(); i2++) {
                        Bundle bundle = (Bundle) fragmentManagerState.mResults.get(i2);
                        bundle.setClassLoader(this.mHost.mContext.getClassLoader());
                        this.mResults.put(arrayList.get(i2), bundle);
                    }
                }
                this.mLaunchedFragments = new ArrayDeque(fragmentManagerState.mLaunchedFragments);
            }
        }
    }

    public FragmentManagerNonConfig retainNonConfig() {
        if (!(this.mHost instanceof ViewModelStoreOwner)) {
            return this.mNonConfig.getSnapshot();
        }
        throwException(AnonymousClass000.A0Z("You cannot use retainNonConfig when your FragmentHostCallback implements ViewModelStoreOwner."));
        throw null;
    }

    public Fragment.SavedState saveFragmentInstanceState(Fragment fragment) {
        FragmentStateManager fragmentStateManager = this.mFragmentStore.getFragmentStateManager(fragment.mWho);
        if (fragmentStateManager != null && fragmentStateManager.mFragment.equals(fragment)) {
            return fragmentStateManager.saveInstanceState();
        }
        throwException(AnonymousClass000.A0Z(AnonymousClass000.A0k(" is not currently in the FragmentManager", AnonymousClass000.A0m(fragment, "Fragment "))));
        throw null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x000e, code lost:
    
        if (r0.isEmpty() != false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void scheduleCommit() {
        /*
            r5 = this;
            java.util.ArrayList r4 = r5.mPendingActions
            monitor-enter(r4)
            java.util.ArrayList r0 = r5.mPostponedTransactions     // Catch: java.lang.Throwable -> L35
            r3 = 0
            r2 = 1
            if (r0 == 0) goto L10
            boolean r0 = r0.isEmpty()     // Catch: java.lang.Throwable -> L35
            r1 = 1
            if (r0 == 0) goto L11
        L10:
            r1 = 0
        L11:
            java.util.ArrayList r0 = r5.mPendingActions     // Catch: java.lang.Throwable -> L35
            int r0 = r0.size()     // Catch: java.lang.Throwable -> L35
            if (r0 != r2) goto L1a
            r3 = 1
        L1a:
            if (r1 != 0) goto L1e
            if (r3 == 0) goto L33
        L1e:
            androidx.fragment.app.FragmentHostCallback r0 = r5.mHost     // Catch: java.lang.Throwable -> L35
            android.os.Handler r1 = r0.mHandler     // Catch: java.lang.Throwable -> L35
            java.lang.Runnable r0 = r5.mExecCommit     // Catch: java.lang.Throwable -> L35
            r1.removeCallbacks(r0)     // Catch: java.lang.Throwable -> L35
            androidx.fragment.app.FragmentHostCallback r0 = r5.mHost     // Catch: java.lang.Throwable -> L35
            android.os.Handler r1 = r0.mHandler     // Catch: java.lang.Throwable -> L35
            java.lang.Runnable r0 = r5.mExecCommit     // Catch: java.lang.Throwable -> L35
            r1.post(r0)     // Catch: java.lang.Throwable -> L35
            r5.updateOnBackPressedCallbackEnabled()     // Catch: java.lang.Throwable -> L35
        L33:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L35
            return
        L35:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L35
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.fragment.app.FragmentManager.scheduleCommit():void");
    }

    public void setFragmentFactory(FragmentFactory fragmentFactory) {
        this.mFragmentFactory = fragmentFactory;
    }

    @Override // androidx.fragment.app.FragmentResultOwner
    public final void setFragmentResult(String str, Bundle bundle) {
        LifecycleAwareResultListener lifecycleAwareResultListener = (LifecycleAwareResultListener) this.mResultListeners.get(str);
        if (lifecycleAwareResultListener == null || !lifecycleAwareResultListener.isAtLeast(Lifecycle.State.STARTED)) {
            this.mResults.put(str, bundle);
        } else {
            lifecycleAwareResultListener.onFragmentResult(str, bundle);
        }
    }

    public void setMaxLifecycle(Fragment fragment, Lifecycle.State state) {
        if (fragment.equals(this.mFragmentStore.findActiveFragment(fragment.mWho)) && (fragment.mHost == null || fragment.mFragmentManager == this)) {
            fragment.mMaxState = state;
        } else {
            StringBuilder A0m = AnonymousClass000.A0m(fragment, "Fragment ");
            A0m.append(" is not an active fragment of FragmentManager ");
            throw AnonymousClass000.A0X(AnonymousClass000.A0j(this, A0m));
        }
    }

    public void setPrimaryNavigationFragment(Fragment fragment) {
        if (fragment != null) {
            if (!fragment.equals(this.mFragmentStore.findActiveFragment(fragment.mWho)) || (fragment.mHost != null && fragment.mFragmentManager != this)) {
                StringBuilder A0m = AnonymousClass000.A0m(fragment, "Fragment ");
                A0m.append(" is not an active fragment of FragmentManager ");
                throw AnonymousClass000.A0X(AnonymousClass000.A0j(this, A0m));
            }
        }
        Fragment fragment2 = this.mPrimaryNav;
        this.mPrimaryNav = fragment;
        dispatchParentPrimaryNavigationFragmentChanged(fragment2);
        dispatchParentPrimaryNavigationFragmentChanged(this.mPrimaryNav);
    }

    public void setSpecialEffectsControllerFactory(SpecialEffectsControllerFactory specialEffectsControllerFactory) {
        this.mSpecialEffectsControllerFactory = specialEffectsControllerFactory;
    }

    public void showFragment(Fragment fragment) {
        if (fragment.mHidden) {
            fragment.mHidden = false;
            fragment.mHiddenChanged = !fragment.mHiddenChanged;
        }
    }

    public String toString() {
        int identityHashCode;
        StringBuilder A0V = AnonymousClass003.A0V(128);
        AnonymousClass001.A1O(this, "FragmentManager{", A0V);
        A0V.append(" in ");
        Fragment fragment = this.mParent;
        String str = "}";
        if (fragment != null) {
            A0V.append(AnonymousClass001.A0t(fragment));
            A0V.append("{");
            identityHashCode = System.identityHashCode(fragment);
        } else {
            FragmentHostCallback fragmentHostCallback = this.mHost;
            if (fragmentHostCallback == null) {
                str = StringFormatUtil.NULL_STRING;
                A0V.append(str);
                return AnonymousClass000.A0k("}}", A0V);
            }
            A0V.append(AnonymousClass001.A0t(fragmentHostCallback));
            A0V.append("{");
            identityHashCode = System.identityHashCode(fragmentHostCallback);
        }
        A0V.append(Integer.toHexString(identityHashCode));
        A0V.append(str);
        return AnonymousClass000.A0k("}}", A0V);
    }

    public void unregisterFragmentLifecycleCallbacks(FragmentLifecycleCallbacks fragmentLifecycleCallbacks) {
        this.mLifecycleCallbacksDispatcher.unregisterFragmentLifecycleCallbacks(fragmentLifecycleCallbacks);
    }

    private void checkStateLoss() {
        if (isStateSaved()) {
            throw AnonymousClass000.A0Z("Can not perform this action after onSaveInstanceState");
        }
    }

    private Set collectAllSpecialEffectsController() {
        HashSet A0w = AnonymousClass002.A0w();
        Iterator it = this.mFragmentStore.getActiveFragmentStateManagers().iterator();
        while (it.hasNext()) {
            ViewGroup viewGroup = ((FragmentStateManager) it.next()).mFragment.mContainer;
            if (viewGroup != null) {
                A0w.add(AnonymousClass003.A0H(viewGroup, this));
            }
        }
        return A0w;
    }

    private Set collectChangedControllers(ArrayList arrayList, int i, int i2) {
        ViewGroup viewGroup;
        HashSet A0w = AnonymousClass002.A0w();
        while (i < i2) {
            Iterator it = ((FragmentTransaction) arrayList.get(i)).mOps.iterator();
            while (it.hasNext()) {
                Fragment fragment = ((FragmentTransaction.Op) it.next()).mFragment;
                if (fragment != null && (viewGroup = fragment.mContainer) != null) {
                    A0w.add(AnonymousClass003.A0H(viewGroup, this));
                }
            }
            i++;
        }
        return A0w;
    }

    private void destroyFragmentView(Fragment fragment) {
        fragment.performDestroyView();
        this.mLifecycleCallbacksDispatcher.dispatchOnFragmentViewDestroyed(fragment, false);
        fragment.mContainer = null;
        fragment.mView = null;
        fragment.mViewLifecycleOwner = null;
        fragment.mViewLifecycleOwnerLiveData.setValue(null);
        fragment.mInLayout = false;
    }

    public static Fragment findFragment(View view) {
        Fragment findViewFragment = findViewFragment(view);
        if (findViewFragment != null) {
            return findViewFragment;
        }
        throw AnonymousClass000.A0Z(AnonymousClass000.A0k(" does not have a Fragment set", AnonymousClass000.A0m(view, "View ")));
    }

    public static FragmentManager findFragmentManager(View view) {
        StringBuilder A0m;
        String str;
        Fragment findViewFragment = findViewFragment(view);
        if (findViewFragment == null) {
            Context context = view.getContext();
            while (true) {
                if (!(context instanceof ContextWrapper)) {
                    break;
                }
                if (context instanceof FragmentActivity) {
                    FragmentActivity fragmentActivity = (FragmentActivity) context;
                    if (fragmentActivity != null) {
                        return fragmentActivity.mFragments.mHost.mFragmentManager;
                    }
                } else {
                    context = ((ContextWrapper) context).getBaseContext();
                }
            }
            A0m = AnonymousClass000.A0m(view, "View ");
            str = " is not within a subclass of FragmentActivity.";
        } else {
            if (findViewFragment.isAdded()) {
                return findViewFragment.getChildFragmentManager();
            }
            A0m = AnonymousClass000.A0m(findViewFragment, "The Fragment ");
            A0m.append(" that owns View ");
            A0m.append(view);
            str = " has already been destroyed. Nested fragments should always use the child FragmentManager.";
        }
        throw AnonymousClass000.A0Z(AnonymousClass000.A0k(str, A0m));
    }

    public static Fragment getViewFragment(View view) {
        Object tag = view.getTag(R.id.fragment_container_view_tag);
        if (tag instanceof Fragment) {
            return (Fragment) tag;
        }
        return null;
    }

    private void makeRemovedFragmentsInvisible(ArraySet arraySet) {
        int size = arraySet.size();
        for (int i = 0; i < size; i++) {
            Fragment fragment = (Fragment) arraySet.mArray[i];
            if (!fragment.mAdded) {
                View requireView = fragment.requireView();
                fragment.mPostponedAlpha = requireView.getAlpha();
                requireView.setAlpha(0.0f);
            }
        }
    }

    private void removeRedundantOperationsAndExecute(ArrayList arrayList, ArrayList arrayList2) {
        if (arrayList.isEmpty()) {
            return;
        }
        if (arrayList.size() != arrayList2.size()) {
            throw AnonymousClass000.A0Z("Internal error with the back stack records");
        }
        executePostponedTransaction(arrayList, arrayList2);
        int size = arrayList.size();
        int i = 0;
        int i2 = 0;
        while (i < size) {
            if (!((FragmentTransaction) arrayList.get(i)).mReorderingAllowed) {
                if (i2 != i) {
                    executeOpsTogether(arrayList, arrayList2, i2, i);
                }
                i2 = i + 1;
                if (AnonymousClass001.A1Z(arrayList2, i)) {
                    while (i2 < size && AnonymousClass001.A1Z(arrayList2, i2) && !((FragmentTransaction) arrayList.get(i2)).mReorderingAllowed) {
                        i2++;
                    }
                }
                executeOpsTogether(arrayList, arrayList2, i, i2);
                i = i2 - 1;
            }
            i++;
        }
        if (i2 != size) {
            executeOpsTogether(arrayList, arrayList2, i2, size);
        }
    }

    private void setVisibleRemovingFragment(Fragment fragment) {
        ViewGroup fragmentContainer = getFragmentContainer(fragment);
        if (fragmentContainer == null || fragment.getEnterAnim() + fragment.getExitAnim() + fragment.getPopEnterAnim() + fragment.getPopExitAnim() <= 0) {
            return;
        }
        if (fragmentContainer.getTag(R.id.visible_removing_fragment_view_tag) == null) {
            fragmentContainer.setTag(R.id.visible_removing_fragment_view_tag, fragment);
        }
        ((Fragment) fragmentContainer.getTag(R.id.visible_removing_fragment_view_tag)).setPopDirection(fragment.getPopDirection());
    }

    private void throwException(RuntimeException runtimeException) {
        Log.e("FragmentManager", runtimeException.getMessage());
        Log.e("FragmentManager", "Activity state:");
        PrintWriter printWriter = new PrintWriter(new LogWriter("FragmentManager"));
        FragmentHostCallback fragmentHostCallback = this.mHost;
        try {
            if (fragmentHostCallback != null) {
                fragmentHostCallback.onDump("  ", null, printWriter, new String[0]);
                throw runtimeException;
            }
            dump("  ", null, printWriter, new String[0]);
            throw runtimeException;
        } catch (Exception e) {
            Log.e("FragmentManager", "Failed dumping state", e);
            throw runtimeException;
        }
    }

    public FragmentStateManager addFragment(Fragment fragment) {
        FragmentStateManager createOrGetFragmentStateManager = createOrGetFragmentStateManager(fragment);
        fragment.mFragmentManager = this;
        this.mFragmentStore.makeActive(createOrGetFragmentStateManager);
        if (!fragment.mDetached) {
            this.mFragmentStore.addFragment(fragment);
            fragment.mRemoving = false;
            if (fragment.mView == null) {
                fragment.mHiddenChanged = false;
            }
            if (isMenuAvailable(fragment)) {
                this.mNeedMenuInvalidate = true;
            }
        }
        return createOrGetFragmentStateManager;
    }

    public void dispatchActivityCreated() {
        AnonymousClass003.A0g(this);
        dispatchStateChange(4);
    }

    public void dispatchConfigurationChanged(Configuration configuration) {
        Iterator A12 = AnonymousClass001.A12(this);
        while (A12.hasNext()) {
            Fragment A0F = AnonymousClass003.A0F(A12);
            if (A0F != null) {
                A0F.performConfigurationChanged(configuration);
            }
        }
    }

    public void dispatchCreate() {
        AnonymousClass003.A0g(this);
        dispatchStateChange(1);
    }

    public void dispatchLowMemory() {
        Iterator A12 = AnonymousClass001.A12(this);
        while (A12.hasNext()) {
            Fragment A0F = AnonymousClass003.A0F(A12);
            if (A0F != null) {
                A0F.performLowMemory();
            }
        }
    }

    public void dispatchMultiWindowModeChanged(boolean z) {
        Iterator A12 = AnonymousClass001.A12(this);
        while (A12.hasNext()) {
            Fragment A0F = AnonymousClass003.A0F(A12);
            if (A0F != null) {
                A0F.performMultiWindowModeChanged(z);
            }
        }
    }

    public void dispatchPictureInPictureModeChanged(boolean z) {
        Iterator A12 = AnonymousClass001.A12(this);
        while (A12.hasNext()) {
            Fragment A0F = AnonymousClass003.A0F(A12);
            if (A0F != null) {
                A0F.performPictureInPictureModeChanged(z);
            }
        }
    }

    public void dispatchPrimaryNavigationFragmentChanged() {
        updateOnBackPressedCallbackEnabled();
        dispatchParentPrimaryNavigationFragmentChanged(this.mPrimaryNav);
    }

    public void dispatchResume() {
        AnonymousClass003.A0g(this);
        dispatchStateChange(7);
    }

    public void dispatchStart() {
        AnonymousClass003.A0g(this);
        dispatchStateChange(5);
    }

    public boolean execPendingActions(boolean z) {
        ensureExecReady(z);
        boolean z2 = false;
        while (generateOpsForPendingActions(this.mTmpRecords, this.mTmpIsPop)) {
            this.mExecutingActions = true;
            try {
                removeRedundantOperationsAndExecute(this.mTmpRecords, this.mTmpIsPop);
                cleanupExec();
                z2 = true;
            } catch (Throwable th) {
                cleanupExec();
                throw th;
            }
        }
        updateOnBackPressedCallbackEnabled();
        doPendingDeferredStart();
        this.mFragmentStore.burpActive();
        return z2;
    }

    public FragmentContainer getContainer() {
        return this.mContainer;
    }

    public Fragment getFragment(Bundle bundle, String str) {
        String string = bundle.getString(str);
        if (string == null) {
            return null;
        }
        Fragment findActiveFragment = this.mFragmentStore.findActiveFragment(string);
        if (findActiveFragment != null) {
            return findActiveFragment;
        }
        throwException(AnonymousClass000.A0Z(C00170Hu.A0D("Fragment no longer exists for key ", str, ": unique id ", string)));
        throw null;
    }

    public FragmentStore getFragmentStore() {
        return this.mFragmentStore;
    }

    public FragmentHostCallback getHost() {
        return this.mHost;
    }

    public LayoutInflater.Factory2 getLayoutInflaterFactory() {
        return this.mLayoutInflaterFactory;
    }

    public FragmentLifecycleCallbacksDispatcher getLifecycleCallbacksDispatcher() {
        return this.mLifecycleCallbacksDispatcher;
    }

    public Fragment getParent() {
        return this.mParent;
    }

    public Fragment getPrimaryNavigationFragment() {
        return this.mPrimaryNav;
    }

    public boolean isDestroyed() {
        return this.mDestroyed;
    }

    public Parcelable saveAllState() {
        int size;
        forcePostponedTransactions();
        endAnimatingAwayFragments();
        execPendingActions(true);
        this.mStateSaved = true;
        this.mNonConfig.mIsStateSaved = true;
        ArrayList saveActiveFragments = this.mFragmentStore.saveActiveFragments();
        BackStackState[] backStackStateArr = null;
        if (saveActiveFragments.isEmpty()) {
            return null;
        }
        ArrayList saveAddedFragments = this.mFragmentStore.saveAddedFragments();
        ArrayList arrayList = this.mBackStack;
        if (arrayList != null && (size = arrayList.size()) > 0) {
            backStackStateArr = new BackStackState[size];
            int i = 0;
            do {
                ArrayList arrayList2 = this.mBackStack;
                backStackStateArr[i] = new BackStackState((BackStackRecord) arrayList2.get(i));
                if (isLoggingEnabled(2)) {
                    arrayList2.get(i);
                }
                i++;
            } while (i < size);
        }
        FragmentManagerState fragmentManagerState = new FragmentManagerState();
        fragmentManagerState.mActive = saveActiveFragments;
        fragmentManagerState.mAdded = saveAddedFragments;
        fragmentManagerState.mBackStack = backStackStateArr;
        fragmentManagerState.mBackStackIndex = this.mBackStackIndex.get();
        Fragment fragment = this.mPrimaryNav;
        if (fragment != null) {
            fragmentManagerState.mPrimaryNavActiveWho = fragment.mWho;
        }
        fragmentManagerState.mResultKeys.addAll(this.mResults.keySet());
        fragmentManagerState.mResults.addAll(this.mResults.values());
        fragmentManagerState.mLaunchedFragments = AnonymousClass003.A0X(this.mLaunchedFragments);
        return fragmentManagerState;
    }

    public void setExitAnimationOrder(Fragment fragment, boolean z) {
        ViewGroup fragmentContainer = getFragmentContainer(fragment);
        if (fragmentContainer == null || !(fragmentContainer instanceof FragmentContainerView)) {
            return;
        }
        ((FragmentContainerView) fragmentContainer).mDrawDisappearingViewsFirst = !z;
    }

    @Override // androidx.fragment.app.FragmentResultOwner
    public final void setFragmentResultListener(final String str, LifecycleOwner lifecycleOwner, final FragmentResultListener fragmentResultListener) {
        final Lifecycle lifecycle = lifecycleOwner.getLifecycle();
        if (((LifecycleRegistry) lifecycle).mState != Lifecycle.State.DESTROYED) {
            LifecycleEventObserver lifecycleEventObserver = new LifecycleEventObserver() { // from class: androidx.fragment.app.FragmentManager.6
                @Override // androidx.lifecycle.LifecycleEventObserver
                public void onStateChanged(LifecycleOwner lifecycleOwner2, Lifecycle.Event event) {
                    Bundle bundle;
                    if (event == Lifecycle.Event.ON_START && (bundle = (Bundle) FragmentManager.this.mResults.get(str)) != null) {
                        fragmentResultListener.onFragmentResult(str, bundle);
                        FragmentManager.this.clearFragmentResult(str);
                    }
                    if (event == Lifecycle.Event.ON_DESTROY) {
                        lifecycle.removeObserver(this);
                        FragmentManager.this.mResultListeners.remove(str);
                    }
                }
            };
            lifecycle.addObserver(lifecycleEventObserver);
            LifecycleAwareResultListener lifecycleAwareResultListener = (LifecycleAwareResultListener) this.mResultListeners.put(str, new LifecycleAwareResultListener(lifecycle, fragmentResultListener, lifecycleEventObserver));
            if (lifecycleAwareResultListener != null) {
                lifecycleAwareResultListener.removeObserver();
            }
        }
    }

    private boolean popBackStackImmediate(String str, int i, int i2) {
        execPendingActions(false);
        ensureExecReady(true);
        Fragment fragment = this.mPrimaryNav;
        if (fragment != null && i < 0 && str == null && fragment.getChildFragmentManager().popBackStackImmediate()) {
            return true;
        }
        ArrayList arrayList = this.mTmpRecords;
        ArrayList arrayList2 = this.mTmpIsPop;
        boolean popBackStackState = popBackStackState(arrayList, arrayList2, str, i, i2);
        if (popBackStackState) {
            this.mExecutingActions = true;
            try {
                removeRedundantOperationsAndExecute(arrayList, arrayList2);
            } finally {
                cleanupExec();
            }
        }
        updateOnBackPressedCallbackEnabled();
        doPendingDeferredStart();
        this.mFragmentStore.burpActive();
        return popBackStackState;
    }

    public void moveToState(Fragment fragment) {
        moveToState(fragment, this.mCurState);
    }

    public void popBackStack(String str, int i) {
        enqueueAction(new PopBackStackState(str, -1, i), false);
    }

    public void popBackStack() {
        enqueueAction(new PopBackStackState(null, -1, 0), false);
    }

    public boolean popBackStackImmediate(String str, int i) {
        return popBackStackImmediate(str, -1, i);
    }

    public void moveToState(int i, boolean z) {
        FragmentHostCallback fragmentHostCallback;
        if (this.mHost == null && i != -1) {
            throw AnonymousClass000.A0Z("No activity");
        }
        if (z || i != this.mCurState) {
            this.mCurState = i;
            boolean z2 = USE_STATE_MANAGER;
            FragmentStore fragmentStore = this.mFragmentStore;
            if (z2) {
                fragmentStore.moveToExpectedState();
            } else {
                Iterator it = fragmentStore.getFragments().iterator();
                while (it.hasNext()) {
                    moveFragmentToExpectedState(AnonymousClass003.A0F(it));
                }
                for (FragmentStateManager fragmentStateManager : this.mFragmentStore.getActiveFragmentStateManagers()) {
                    Fragment fragment = fragmentStateManager.mFragment;
                    if (!fragment.mIsNewlyAdded) {
                        moveFragmentToExpectedState(fragment);
                    }
                    if (fragment.mRemoving && !AnonymousClass000.A1U(fragment.mBackStackNesting)) {
                        this.mFragmentStore.makeInactive(fragmentStateManager);
                    }
                }
            }
            startPendingDeferredFragments();
            if (this.mNeedMenuInvalidate && (fragmentHostCallback = this.mHost) != null && this.mCurState == 7) {
                fragmentHostCallback.onSupportInvalidateOptionsMenu();
                this.mNeedMenuInvalidate = false;
            }
        }
    }

    public boolean popBackStackImmediate() {
        return popBackStackImmediate(null, -1, 0);
    }
}
