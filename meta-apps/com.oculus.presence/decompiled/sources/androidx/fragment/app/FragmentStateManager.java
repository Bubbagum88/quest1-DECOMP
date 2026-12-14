package androidx.fragment.app;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import android.content.res.Resources;
import android.os.Bundle;
import android.os.Parcelable;
import android.util.SparseArray;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.SpecialEffectsController;
import androidx.lifecycle.Lifecycle;
import com.oculus.presence.R;

/* loaded from: classes.dex */
public class FragmentStateManager {
    public static final String TAG = "FragmentManager";
    public static final String TARGET_REQUEST_CODE_STATE_TAG = "android:target_req_state";
    public static final String TARGET_STATE_TAG = "android:target_state";
    public static final String USER_VISIBLE_HINT_TAG = "android:user_visible_hint";
    public static final String VIEW_REGISTRY_STATE_TAG = "android:view_registry_state";
    public static final String VIEW_STATE_TAG = "android:view_state";
    public final FragmentLifecycleCallbacksDispatcher mDispatcher;
    public final Fragment mFragment;
    public final FragmentStore mFragmentStore;
    public boolean mMovingToState = false;
    public int mFragmentManagerState = -1;

    /* renamed from: androidx.fragment.app.FragmentStateManager$2, reason: invalid class name */
    public /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$androidx$lifecycle$Lifecycle$State;

        static {
            int[] iArr = new int[Lifecycle.State.values().length];
            $SwitchMap$androidx$lifecycle$Lifecycle$State = iArr;
            try {
                AnonymousClass001.A1L(Lifecycle.State.RESUMED, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A1M(Lifecycle.State.STARTED, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A1N(Lifecycle.State.CREATED, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                AnonymousClass002.A1C(Lifecycle.State.INITIALIZED, iArr);
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    private boolean isFragmentViewChild(View view) {
        if (view == this.mFragment.mView) {
            return true;
        }
        for (ViewParent parent = view.getParent(); parent != null; parent = parent.getParent()) {
            if (parent == this.mFragment.mView) {
                return true;
            }
        }
        return false;
    }

    public void activityCreated() {
        Fragment fragment = this.mFragment;
        fragment.performActivityCreated(fragment.mSavedFragmentState);
        FragmentLifecycleCallbacksDispatcher fragmentLifecycleCallbacksDispatcher = this.mDispatcher;
        Fragment fragment2 = this.mFragment;
        fragmentLifecycleCallbacksDispatcher.dispatchOnFragmentActivityCreated(fragment2, fragment2.mSavedFragmentState, false);
    }

    public void addViewToContainer() {
        int findFragmentIndexInContainer = this.mFragmentStore.findFragmentIndexInContainer(this.mFragment);
        Fragment fragment = this.mFragment;
        fragment.mContainer.addView(fragment.mView, findFragmentIndexInContainer);
    }

    public void attach() {
        FragmentStateManager fragmentStateManager;
        StringBuilder A0n;
        Fragment fragment = this.mFragment;
        Fragment fragment2 = fragment.mTarget;
        if (fragment2 != null) {
            fragmentStateManager = this.mFragmentStore.getFragmentStateManager(fragment2.mWho);
            if (fragmentStateManager == null) {
                A0n = AnonymousClass000.A0n("Fragment ");
                A0n.append(this.mFragment);
                A0n.append(" declared target fragment ");
                A0n.append(this.mFragment.mTarget);
                throw AnonymousClass000.A0Z(AnonymousClass000.A0k(" that does not belong to this FragmentManager!", A0n));
            }
            Fragment fragment3 = this.mFragment;
            fragment3.mTargetWho = fragment3.mTarget.mWho;
            fragment3.mTarget = null;
            if (!FragmentManager.USE_STATE_MANAGER || fragmentStateManager.mFragment.mState < 1) {
                fragmentStateManager.moveToExpectedState();
            }
        } else {
            String str = fragment.mTargetWho;
            if (str != null) {
                fragmentStateManager = this.mFragmentStore.getFragmentStateManager(str);
                if (fragmentStateManager == null) {
                    A0n = AnonymousClass000.A0n("Fragment ");
                    A0n.append(this.mFragment);
                    A0n.append(" declared target fragment ");
                    A0n.append(this.mFragment.mTargetWho);
                    throw AnonymousClass000.A0Z(AnonymousClass000.A0k(" that does not belong to this FragmentManager!", A0n));
                }
                if (!FragmentManager.USE_STATE_MANAGER) {
                }
                fragmentStateManager.moveToExpectedState();
            }
        }
        Fragment fragment4 = this.mFragment;
        FragmentManager fragmentManager = fragment4.mFragmentManager;
        fragment4.mHost = fragmentManager.mHost;
        fragment4.mParentFragment = fragmentManager.mParent;
        this.mDispatcher.dispatchOnFragmentPreAttached(fragment4, false);
        this.mFragment.performAttach();
        this.mDispatcher.dispatchOnFragmentAttached(this.mFragment, false);
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0033, code lost:
    
        if (r0.getParent() == null) goto L17;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int computeExpectedState() {
        /*
            r10 = this;
            androidx.fragment.app.Fragment r9 = r10.mFragment
            androidx.fragment.app.FragmentManager r0 = r9.mFragmentManager
            if (r0 != 0) goto L9
            int r4 = r9.mState
        L8:
            return r4
        L9:
            int r4 = r10.mFragmentManagerState
            r7 = r4
            androidx.lifecycle.Lifecycle$State r0 = r9.mMaxState
            int r0 = r0.ordinal()
            r3 = 5
            r6 = -1
            r8 = 3
            r2 = 4
            r1 = 2
            r5 = 1
            switch(r0) {
                case 1: goto La6;
                case 2: goto La0;
                case 3: goto L9b;
                case 4: goto L1f;
                default: goto L1b;
            }
        L1b:
            int r4 = java.lang.Math.min(r4, r6)
        L1f:
            boolean r0 = r9.mFromLayout
            if (r0 == 0) goto L39
            boolean r0 = r9.mInLayout
            if (r0 == 0) goto L91
            int r4 = java.lang.Math.max(r7, r1)
            android.view.View r0 = r9.mView
            if (r0 == 0) goto L39
            android.view.ViewParent r0 = r0.getParent()
            if (r0 != 0) goto L39
        L35:
            int r4 = java.lang.Math.min(r4, r1)
        L39:
            androidx.fragment.app.Fragment r9 = r10.mFragment
            boolean r0 = r9.mAdded
            if (r0 != 0) goto L43
            int r4 = java.lang.Math.min(r4, r5)
        L43:
            r7 = 0
            boolean r0 = androidx.fragment.app.FragmentManager.USE_STATE_MANAGER
            if (r0 == 0) goto L58
            android.view.ViewGroup r1 = r9.mContainer
            if (r1 == 0) goto L58
            androidx.fragment.app.FragmentManager r0 = r9.getParentFragmentManager()
            androidx.fragment.app.SpecialEffectsController r0 = X.AnonymousClass003.A0H(r1, r0)
            androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact r7 = r0.getAwaitingCompletionLifecycleImpact(r10)
        L58:
            androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact r0 = androidx.fragment.app.SpecialEffectsController.Operation.LifecycleImpact.ADDING
            if (r7 != r0) goto L70
            r0 = 6
            int r4 = java.lang.Math.min(r4, r0)
        L61:
            androidx.fragment.app.Fragment r1 = r10.mFragment
            boolean r0 = r1.mDeferStart
            if (r0 == 0) goto L8
            int r0 = r1.mState
            if (r0 >= r3) goto L8
            int r4 = java.lang.Math.min(r4, r2)
            return r4
        L70:
            androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact r0 = androidx.fragment.app.SpecialEffectsController.Operation.LifecycleImpact.REMOVING
            if (r7 != r0) goto L79
            int r4 = java.lang.Math.max(r4, r8)
            goto L61
        L79:
            androidx.fragment.app.Fragment r1 = r10.mFragment
            boolean r0 = r1.mRemoving
            if (r0 == 0) goto L61
            int r0 = r1.mBackStackNesting
            boolean r0 = X.AnonymousClass000.A1U(r0)
            if (r0 == 0) goto L8c
            int r4 = java.lang.Math.min(r4, r5)
            goto L61
        L8c:
            int r4 = java.lang.Math.min(r4, r6)
            goto L61
        L91:
            if (r7 >= r2) goto L96
            int r1 = r9.mState
            goto L35
        L96:
            int r4 = java.lang.Math.min(r4, r5)
            goto L39
        L9b:
            int r4 = java.lang.Math.min(r4, r3)
            goto L1f
        La0:
            int r4 = java.lang.Math.min(r4, r5)
            goto L1f
        La6:
            r0 = 0
            int r4 = java.lang.Math.min(r4, r0)
            goto L1f
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.fragment.app.FragmentStateManager.computeExpectedState():int");
    }

    public void create() {
        Fragment fragment = this.mFragment;
        if (fragment.mIsCreated) {
            fragment.restoreChildFragmentState(fragment.mSavedFragmentState);
            this.mFragment.mState = 1;
            return;
        }
        this.mDispatcher.dispatchOnFragmentPreCreated(fragment, fragment.mSavedFragmentState, false);
        Fragment fragment2 = this.mFragment;
        fragment2.performCreate(fragment2.mSavedFragmentState);
        FragmentLifecycleCallbacksDispatcher fragmentLifecycleCallbacksDispatcher = this.mDispatcher;
        Fragment fragment3 = this.mFragment;
        fragmentLifecycleCallbacksDispatcher.dispatchOnFragmentCreated(fragment3, fragment3.mSavedFragmentState, false);
    }

    public void createView() {
        String A0k;
        String str;
        Fragment fragment = this.mFragment;
        if (fragment.mFromLayout) {
            return;
        }
        LayoutInflater onGetLayoutInflater = fragment.onGetLayoutInflater(fragment.mSavedFragmentState);
        fragment.mLayoutInflater = onGetLayoutInflater;
        ViewGroup viewGroup = null;
        Fragment fragment2 = this.mFragment;
        ViewGroup viewGroup2 = fragment2.mContainer;
        if (viewGroup2 != null) {
            viewGroup = viewGroup2;
        } else {
            int i = fragment2.mContainerId;
            if (i != 0) {
                if (i != -1) {
                    viewGroup = (ViewGroup) fragment2.mFragmentManager.mContainer.onFindViewById(i);
                    if (viewGroup == null) {
                        Fragment fragment3 = this.mFragment;
                        if (!fragment3.mRestored) {
                            try {
                                str = fragment3.requireContext().getResources().getResourceName(this.mFragment.mContainerId);
                            } catch (Resources.NotFoundException unused) {
                                str = "unknown";
                            }
                            StringBuilder A0o = AnonymousClass000.A0o("No view found for id 0x");
                            Fragment fragment4 = this.mFragment;
                            A0o.append(Integer.toHexString(fragment4.mContainerId));
                            A0o.append(" (");
                            A0o.append(str);
                            A0o.append(") for fragment ");
                            A0k = AnonymousClass000.A0j(fragment4, A0o);
                        }
                    }
                } else {
                    A0k = AnonymousClass000.A0k(" for a container view with no id", AnonymousClass000.A0m(fragment2, "Cannot create fragment "));
                }
                throw AnonymousClass000.A0X(A0k);
            }
        }
        Fragment fragment5 = this.mFragment;
        fragment5.mContainer = viewGroup;
        fragment5.performCreateView(onGetLayoutInflater, viewGroup, fragment5.mSavedFragmentState);
        View view = this.mFragment.mView;
        if (view != null) {
            boolean z = false;
            view.setSaveFromParentEnabled(false);
            Fragment fragment6 = this.mFragment;
            fragment6.mView.setTag(R.id.fragment_container_view_tag, fragment6);
            if (viewGroup != null) {
                addViewToContainer();
            }
            Fragment fragment7 = this.mFragment;
            if (fragment7.mHidden) {
                fragment7.mView.setVisibility(8);
            }
            boolean isAttachedToWindow = this.mFragment.mView.isAttachedToWindow();
            final View view2 = this.mFragment.mView;
            if (isAttachedToWindow) {
                view2.requestApplyInsets();
            } else {
                view2.addOnAttachStateChangeListener(new View.OnAttachStateChangeListener() { // from class: androidx.fragment.app.FragmentStateManager.1
                    @Override // android.view.View.OnAttachStateChangeListener
                    public void onViewDetachedFromWindow(View view3) {
                    }

                    @Override // android.view.View.OnAttachStateChangeListener
                    public void onViewAttachedToWindow(View view3) {
                        view2.removeOnAttachStateChangeListener(this);
                        view2.requestApplyInsets();
                    }
                });
            }
            this.mFragment.performViewCreated();
            FragmentLifecycleCallbacksDispatcher fragmentLifecycleCallbacksDispatcher = this.mDispatcher;
            Fragment fragment8 = this.mFragment;
            fragmentLifecycleCallbacksDispatcher.dispatchOnFragmentViewCreated(fragment8, fragment8.mView, fragment8.mSavedFragmentState, false);
            int visibility = this.mFragment.mView.getVisibility();
            float alpha = this.mFragment.mView.getAlpha();
            boolean z2 = FragmentManager.USE_STATE_MANAGER;
            Fragment fragment9 = this.mFragment;
            if (z2) {
                fragment9.setPostOnViewCreatedAlpha(alpha);
                if (fragment9.mContainer != null && visibility == 0) {
                    View findFocus = fragment9.mView.findFocus();
                    if (findFocus != null) {
                        this.mFragment.setFocusedView(findFocus);
                    }
                    this.mFragment.mView.setAlpha(0.0f);
                }
            } else {
                if (visibility == 0 && fragment9.mContainer != null) {
                    z = true;
                }
                fragment9.mIsNewlyAdded = z;
            }
        }
        this.mFragment.mState = 2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000f, code lost:
    
        if (X.AnonymousClass000.A1U(r1.mBackStackNesting) != false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void destroy() {
        /*
            r5 = this;
            androidx.fragment.app.Fragment r1 = r5.mFragment
            boolean r0 = r1.mRemoving
            r3 = 1
            r2 = 0
            if (r0 == 0) goto L11
            int r0 = r1.mBackStackNesting
            boolean r0 = X.AnonymousClass000.A1U(r0)
            r4 = 1
            if (r0 == 0) goto L37
        L11:
            r4 = 0
            androidx.fragment.app.FragmentStore r0 = r5.mFragmentStore
            androidx.fragment.app.FragmentManagerViewModel r0 = r0.mNonConfig
            boolean r0 = r0.shouldDestroy(r1)
            if (r0 != 0) goto L37
            androidx.fragment.app.Fragment r0 = r5.mFragment
            java.lang.String r1 = r0.mTargetWho
            if (r1 == 0) goto L32
            androidx.fragment.app.FragmentStore r0 = r5.mFragmentStore
            androidx.fragment.app.Fragment r1 = r0.findActiveFragment(r1)
            if (r1 == 0) goto L32
            boolean r0 = r1.mRetainInstance
            if (r0 == 0) goto L32
            androidx.fragment.app.Fragment r0 = r5.mFragment
            r0.mTarget = r1
        L32:
            androidx.fragment.app.Fragment r0 = r5.mFragment
            r0.mState = r2
            return
        L37:
            androidx.fragment.app.Fragment r0 = r5.mFragment
            androidx.fragment.app.FragmentHostCallback r1 = r0.mHost
            boolean r0 = r1 instanceof androidx.lifecycle.ViewModelStoreOwner
            if (r0 == 0) goto L8a
            androidx.fragment.app.FragmentStore r0 = r5.mFragmentStore
            androidx.fragment.app.FragmentManagerViewModel r0 = r0.mNonConfig
            boolean r3 = r0.mHasBeenCleared
        L45:
            if (r4 != 0) goto L49
            if (r3 == 0) goto L52
        L49:
            androidx.fragment.app.FragmentStore r0 = r5.mFragmentStore
            androidx.fragment.app.FragmentManagerViewModel r1 = r0.mNonConfig
            androidx.fragment.app.Fragment r0 = r5.mFragment
            r1.clearNonConfigState(r0)
        L52:
            androidx.fragment.app.Fragment r0 = r5.mFragment
            r0.performDestroy()
            androidx.fragment.app.FragmentLifecycleCallbacksDispatcher r1 = r5.mDispatcher
            androidx.fragment.app.Fragment r0 = r5.mFragment
            r1.dispatchOnFragmentDestroyed(r0, r2)
            androidx.fragment.app.FragmentStore r0 = r5.mFragmentStore
            java.util.List r0 = r0.getActiveFragmentStateManagers()
            java.util.Iterator r4 = r0.iterator()
        L68:
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto L98
            java.lang.Object r0 = r4.next()
            androidx.fragment.app.FragmentStateManager r0 = (androidx.fragment.app.FragmentStateManager) r0
            if (r0 == 0) goto L68
            androidx.fragment.app.Fragment r3 = r0.mFragment
            androidx.fragment.app.Fragment r2 = r5.mFragment
            java.lang.String r1 = r2.mWho
            java.lang.String r0 = r3.mTargetWho
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L68
            r3.mTarget = r2
            r0 = 0
            r3.mTargetWho = r0
            goto L68
        L8a:
            android.content.Context r1 = r1.mContext
            boolean r0 = r1 instanceof android.app.Activity
            if (r0 == 0) goto L45
            android.app.Activity r1 = (android.app.Activity) r1
            boolean r0 = r1.isChangingConfigurations()
            r3 = r3 ^ r0
            goto L45
        L98:
            androidx.fragment.app.Fragment r2 = r5.mFragment
            java.lang.String r1 = r2.mTargetWho
            if (r1 == 0) goto La6
            androidx.fragment.app.FragmentStore r0 = r5.mFragmentStore
            androidx.fragment.app.Fragment r0 = r0.findActiveFragment(r1)
            r2.mTarget = r0
        La6:
            androidx.fragment.app.FragmentStore r0 = r5.mFragmentStore
            r0.makeInactive(r5)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.fragment.app.FragmentStateManager.destroy():void");
    }

    public void destroyFragmentView() {
        View view;
        Fragment fragment = this.mFragment;
        ViewGroup viewGroup = fragment.mContainer;
        if (viewGroup != null && (view = fragment.mView) != null) {
            viewGroup.removeView(view);
        }
        this.mFragment.performDestroyView();
        this.mDispatcher.dispatchOnFragmentViewDestroyed(this.mFragment, false);
        Fragment fragment2 = this.mFragment;
        fragment2.mContainer = null;
        fragment2.mView = null;
        fragment2.mViewLifecycleOwner = null;
        fragment2.mViewLifecycleOwnerLiveData.setValue(null);
        this.mFragment.mInLayout = false;
    }

    public void detach() {
        this.mFragment.performDetach();
        this.mDispatcher.dispatchOnFragmentDetached(this.mFragment, false);
        Fragment fragment = this.mFragment;
        fragment.mState = -1;
        fragment.mHost = null;
        fragment.mParentFragment = null;
        fragment.mFragmentManager = null;
        if ((!fragment.mRemoving || AnonymousClass000.A1U(fragment.mBackStackNesting)) && !this.mFragmentStore.mNonConfig.shouldDestroy(fragment)) {
            return;
        }
        this.mFragment.initState();
    }

    public void ensureInflatedView() {
        Fragment fragment = this.mFragment;
        if (fragment.mFromLayout && fragment.mInLayout && !fragment.mPerformedCreateView) {
            LayoutInflater onGetLayoutInflater = fragment.onGetLayoutInflater(fragment.mSavedFragmentState);
            fragment.mLayoutInflater = onGetLayoutInflater;
            fragment.performCreateView(onGetLayoutInflater, null, this.mFragment.mSavedFragmentState);
            View view = this.mFragment.mView;
            if (view != null) {
                view.setSaveFromParentEnabled(false);
                Fragment fragment2 = this.mFragment;
                fragment2.mView.setTag(R.id.fragment_container_view_tag, fragment2);
                Fragment fragment3 = this.mFragment;
                if (fragment3.mHidden) {
                    fragment3.mView.setVisibility(8);
                }
                this.mFragment.performViewCreated();
                FragmentLifecycleCallbacksDispatcher fragmentLifecycleCallbacksDispatcher = this.mDispatcher;
                Fragment fragment4 = this.mFragment;
                fragmentLifecycleCallbacksDispatcher.dispatchOnFragmentViewCreated(fragment4, fragment4.mView, fragment4.mSavedFragmentState, false);
                this.mFragment.mState = 2;
            }
        }
    }

    public void moveToExpectedState() {
        ViewGroup viewGroup;
        int i;
        ViewGroup viewGroup2;
        ViewGroup viewGroup3;
        if (this.mMovingToState) {
            return;
        }
        int i2 = -1;
        int i3 = this.mFragment.mState;
        try {
            try {
                this.mMovingToState = true;
                while (true) {
                    int computeExpectedState = computeExpectedState();
                    Fragment fragment = this.mFragment;
                    int i4 = fragment.mState;
                    if (computeExpectedState == i4) {
                        if (FragmentManager.USE_STATE_MANAGER && fragment.mHiddenChanged) {
                            if (fragment.mView != null && (viewGroup = fragment.mContainer) != null) {
                                SpecialEffectsController A0H = AnonymousClass003.A0H(viewGroup, fragment.getParentFragmentManager());
                                if (this.mFragment.mHidden) {
                                    A0H.enqueueHide(this);
                                } else {
                                    A0H.enqueueShow(this);
                                }
                            }
                            Fragment fragment2 = this.mFragment;
                            FragmentManager fragmentManager = fragment2.mFragmentManager;
                            if (fragmentManager != null) {
                                fragmentManager.invalidateMenuForFragment(fragment2);
                            }
                            this.mFragment.mHiddenChanged = false;
                        }
                        return;
                    }
                    if (computeExpectedState > i4) {
                        i2 = i4 + 1;
                        switch (i2) {
                            case 0:
                                attach();
                                continue;
                            case 1:
                                create();
                                continue;
                            case 2:
                                ensureInflatedView();
                                createView();
                                continue;
                            case 3:
                                activityCreated();
                                continue;
                            case 4:
                                if (fragment.mView != null && (viewGroup2 = fragment.mContainer) != null) {
                                    AnonymousClass003.A0H(viewGroup2, fragment.getParentFragmentManager()).enqueueAdd(SpecialEffectsController.Operation.State.from(this.mFragment.mView.getVisibility()), this);
                                }
                                this.mFragment.mState = 4;
                                continue;
                            case 5:
                                start();
                                continue;
                            case 6:
                                i = 6;
                                break;
                            case 7:
                                resume();
                                continue;
                            default:
                                continue;
                        }
                        fragment.mState = i;
                    } else {
                        i2 = i4 - 1;
                        switch (i2) {
                            case -1:
                                detach();
                                continue;
                            case 0:
                                destroy();
                                continue;
                            case 1:
                                destroyFragmentView();
                                this.mFragment.mState = 1;
                                continue;
                            case 2:
                                fragment.mInLayout = false;
                                fragment.mState = 2;
                                continue;
                            case 3:
                                if (fragment.mView != null && fragment.mSavedViewState == null) {
                                    saveViewState();
                                }
                                Fragment fragment3 = this.mFragment;
                                if (fragment3.mView != null && (viewGroup3 = fragment3.mContainer) != null) {
                                    AnonymousClass003.A0H(viewGroup3, fragment3.getParentFragmentManager()).enqueueRemove(this);
                                }
                                this.mFragment.mState = 3;
                                continue;
                            case 4:
                                stop();
                                continue;
                            case 5:
                                i = 5;
                                break;
                            case 6:
                                pause();
                                continue;
                            default:
                                continue;
                        }
                        fragment.mState = i;
                    }
                }
            } catch (NullPointerException e) {
                StringBuilder A0z = AnonymousClass001.A0z();
                A0z.append("Assignto: mrmannwood\n");
                A0z.append(this.mFragment.getClass().getCanonicalName());
                A0z.append(" attempted to make illegal state transition. originalState=");
                A0z.append(i3);
                A0z.append(", currentState=");
                A0z.append(this.mFragment.mState);
                throw new IllegalStateException(AnonymousClass001.A0x(" nextStep=", A0z, i2), e);
            }
        } finally {
            this.mMovingToState = false;
        }
    }

    public void pause() {
        this.mFragment.performPause();
        this.mDispatcher.dispatchOnFragmentPaused(this.mFragment, false);
    }

    public void restoreState(ClassLoader classLoader) {
        Bundle bundle = this.mFragment.mSavedFragmentState;
        if (bundle != null) {
            bundle.setClassLoader(classLoader);
            Fragment fragment = this.mFragment;
            fragment.mSavedViewState = fragment.mSavedFragmentState.getSparseParcelableArray(VIEW_STATE_TAG);
            Fragment fragment2 = this.mFragment;
            fragment2.mSavedViewRegistryState = fragment2.mSavedFragmentState.getBundle(VIEW_REGISTRY_STATE_TAG);
            Fragment fragment3 = this.mFragment;
            fragment3.mTargetWho = fragment3.mSavedFragmentState.getString(TARGET_STATE_TAG);
            Fragment fragment4 = this.mFragment;
            if (fragment4.mTargetWho != null) {
                fragment4.mTargetRequestCode = fragment4.mSavedFragmentState.getInt(TARGET_REQUEST_CODE_STATE_TAG, 0);
            }
            Fragment fragment5 = this.mFragment;
            Boolean bool = fragment5.mSavedUserVisibleHint;
            if (bool != null) {
                fragment5.mUserVisibleHint = bool.booleanValue();
                fragment5.mSavedUserVisibleHint = null;
            } else {
                fragment5.mUserVisibleHint = fragment5.mSavedFragmentState.getBoolean(USER_VISIBLE_HINT_TAG, true);
            }
            Fragment fragment6 = this.mFragment;
            if (fragment6.mUserVisibleHint) {
                return;
            }
            fragment6.mDeferStart = true;
        }
    }

    public void resume() {
        View focusedView = this.mFragment.getFocusedView();
        if (focusedView != null && isFragmentViewChild(focusedView)) {
            focusedView.requestFocus();
            if (FragmentManager.isLoggingEnabled(2)) {
                this.mFragment.mView.findFocus();
            }
        }
        Fragment fragment = this.mFragment;
        fragment.setFocusedView(null);
        fragment.performResume();
        this.mDispatcher.dispatchOnFragmentResumed(this.mFragment, false);
        Fragment fragment2 = this.mFragment;
        fragment2.mSavedFragmentState = null;
        fragment2.mSavedViewState = null;
        fragment2.mSavedViewRegistryState = null;
    }

    public Fragment.SavedState saveInstanceState() {
        Bundle saveBasicState;
        if (this.mFragment.mState <= -1 || (saveBasicState = saveBasicState()) == null) {
            return null;
        }
        return new Fragment.SavedState(saveBasicState);
    }

    public FragmentState saveState() {
        Fragment fragment = this.mFragment;
        FragmentState fragmentState = new FragmentState(fragment);
        if (fragment.mState <= -1 || fragmentState.mSavedFragmentState != null) {
            fragmentState.mSavedFragmentState = fragment.mSavedFragmentState;
            return fragmentState;
        }
        Bundle saveBasicState = saveBasicState();
        fragmentState.mSavedFragmentState = saveBasicState;
        if (this.mFragment.mTargetWho != null) {
            if (saveBasicState == null) {
                saveBasicState = AnonymousClass002.A0U();
                fragmentState.mSavedFragmentState = saveBasicState;
            }
            saveBasicState.putString(TARGET_STATE_TAG, this.mFragment.mTargetWho);
            int i = this.mFragment.mTargetRequestCode;
            if (i != 0) {
                fragmentState.mSavedFragmentState.putInt(TARGET_REQUEST_CODE_STATE_TAG, i);
            }
        }
        return fragmentState;
    }

    public void saveViewState() {
        View view = this.mFragment.mView;
        if (view != null) {
            SparseArray<Parcelable> sparseArray = new SparseArray<>();
            view.saveHierarchyState(sparseArray);
            if (sparseArray.size() > 0) {
                this.mFragment.mSavedViewState = sparseArray;
            }
            Bundle A0U = AnonymousClass002.A0U();
            this.mFragment.mViewLifecycleOwner.performSave(A0U);
            if (A0U.isEmpty()) {
                return;
            }
            this.mFragment.mSavedViewRegistryState = A0U;
        }
    }

    public void setFragmentManagerState(int i) {
        this.mFragmentManagerState = i;
    }

    public void start() {
        this.mFragment.performStart();
        this.mDispatcher.dispatchOnFragmentStarted(this.mFragment, false);
    }

    public void stop() {
        this.mFragment.performStop();
        this.mDispatcher.dispatchOnFragmentStopped(this.mFragment, false);
    }

    public FragmentStateManager(FragmentLifecycleCallbacksDispatcher fragmentLifecycleCallbacksDispatcher, FragmentStore fragmentStore, Fragment fragment, FragmentState fragmentState) {
        this.mDispatcher = fragmentLifecycleCallbacksDispatcher;
        this.mFragmentStore = fragmentStore;
        this.mFragment = fragment;
        fragment.mSavedViewState = null;
        fragment.mSavedViewRegistryState = null;
        fragment.mBackStackNesting = 0;
        fragment.mInLayout = false;
        fragment.mAdded = false;
        Fragment fragment2 = fragment.mTarget;
        fragment.mTargetWho = fragment2 != null ? fragment2.mWho : null;
        fragment.mTarget = null;
        Bundle bundle = fragmentState.mSavedFragmentState;
        fragment.mSavedFragmentState = bundle == null ? AnonymousClass002.A0U() : bundle;
    }

    private Bundle saveBasicState() {
        Bundle A0U = AnonymousClass002.A0U();
        this.mFragment.performSaveInstanceState(A0U);
        this.mDispatcher.dispatchOnFragmentSaveInstanceState(this.mFragment, A0U, false);
        if (A0U.isEmpty()) {
            A0U = null;
        }
        if (this.mFragment.mView != null) {
            saveViewState();
        }
        if (this.mFragment.mSavedViewState != null) {
            if (A0U == null) {
                A0U = AnonymousClass002.A0U();
            }
            A0U.putSparseParcelableArray(VIEW_STATE_TAG, this.mFragment.mSavedViewState);
        }
        if (this.mFragment.mSavedViewRegistryState != null) {
            if (A0U == null) {
                A0U = AnonymousClass002.A0U();
            }
            A0U.putBundle(VIEW_REGISTRY_STATE_TAG, this.mFragment.mSavedViewRegistryState);
        }
        if (!this.mFragment.mUserVisibleHint) {
            if (A0U == null) {
                A0U = AnonymousClass002.A0U();
            }
            A0U.putBoolean(USER_VISIBLE_HINT_TAG, this.mFragment.mUserVisibleHint);
        }
        return A0U;
    }

    public Fragment getFragment() {
        return this.mFragment;
    }

    public FragmentStateManager(FragmentLifecycleCallbacksDispatcher fragmentLifecycleCallbacksDispatcher, FragmentStore fragmentStore, Fragment fragment) {
        this.mDispatcher = fragmentLifecycleCallbacksDispatcher;
        this.mFragmentStore = fragmentStore;
        this.mFragment = fragment;
    }

    public FragmentStateManager(FragmentLifecycleCallbacksDispatcher fragmentLifecycleCallbacksDispatcher, FragmentStore fragmentStore, ClassLoader classLoader, FragmentFactory fragmentFactory, FragmentState fragmentState) {
        this.mDispatcher = fragmentLifecycleCallbacksDispatcher;
        this.mFragmentStore = fragmentStore;
        this.mFragment = fragmentFactory.instantiate(classLoader, fragmentState.mClassName);
        Bundle bundle = fragmentState.mArguments;
        if (bundle != null) {
            bundle.setClassLoader(classLoader);
        }
        Fragment fragment = this.mFragment;
        fragment.setArguments(fragmentState.mArguments);
        fragment.mWho = fragmentState.mWho;
        fragment.mFromLayout = fragmentState.mFromLayout;
        fragment.mRestored = true;
        fragment.mFragmentId = fragmentState.mFragmentId;
        fragment.mContainerId = fragmentState.mContainerId;
        fragment.mTag = fragmentState.mTag;
        fragment.mRetainInstance = fragmentState.mRetainInstance;
        fragment.mRemoving = fragmentState.mRemoving;
        fragment.mDetached = fragmentState.mDetached;
        fragment.mHidden = fragmentState.mHidden;
        fragment.mMaxState = Lifecycle.State.values()[fragmentState.mMaxLifecycleState];
        Bundle bundle2 = fragmentState.mSavedFragmentState;
        this.mFragment.mSavedFragmentState = bundle2 == null ? AnonymousClass002.A0U() : bundle2;
    }
}
