package androidx.fragment.app;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.content.Context;
import android.graphics.Rect;
import android.transition.Transition;
import android.transition.TransitionManager;
import android.view.View;
import android.view.ViewGroup;
import android.view.animation.Animation;
import androidx.collection.ArrayMap;
import androidx.core.app.SharedElementCallback;
import androidx.core.os.CancellationSignal;
import androidx.core.util.Preconditions;
import androidx.core.view.OneShotPreDrawListener;
import androidx.fragment.app.FragmentAnim;
import androidx.fragment.app.SpecialEffectsController;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class DefaultSpecialEffectsController extends SpecialEffectsController {

    public class AnimationInfo extends SpecialEffectsInfo {
        public FragmentAnim.AnimationOrAnimator mAnimation;
        public boolean mIsPop;
        public boolean mLoadedAnim;

        public FragmentAnim.AnimationOrAnimator getAnimation(Context context) {
            if (this.mLoadedAnim) {
                return this.mAnimation;
            }
            SpecialEffectsController.Operation operation = this.mOperation;
            FragmentAnim.AnimationOrAnimator loadAnimation = FragmentAnim.loadAnimation(context, operation.mFragment, AnonymousClass002.A1W(operation.mFinalState, SpecialEffectsController.Operation.State.VISIBLE), this.mIsPop);
            this.mAnimation = loadAnimation;
            this.mLoadedAnim = true;
            return loadAnimation;
        }

        public AnimationInfo(SpecialEffectsController.Operation operation, CancellationSignal cancellationSignal, boolean z) {
            super(operation, cancellationSignal);
            this.mLoadedAnim = false;
            this.mIsPop = z;
        }
    }

    public class SpecialEffectsInfo {
        public final SpecialEffectsController.Operation mOperation;
        public final CancellationSignal mSignal;

        public void completeSpecialEffect() {
            this.mOperation.completeSpecialEffect(this.mSignal);
        }

        public boolean isVisibilityUnchanged() {
            SpecialEffectsController.Operation.State from = SpecialEffectsController.Operation.State.from(this.mOperation.mFragment.mView);
            SpecialEffectsController.Operation.State state = this.mOperation.mFinalState;
            if (from == state) {
                return true;
            }
            SpecialEffectsController.Operation.State state2 = SpecialEffectsController.Operation.State.VISIBLE;
            return (from == state2 || state == state2) ? false : true;
        }

        public SpecialEffectsInfo(SpecialEffectsController.Operation operation, CancellationSignal cancellationSignal) {
            this.mOperation = operation;
            this.mSignal = cancellationSignal;
        }

        public SpecialEffectsController.Operation getOperation() {
            return this.mOperation;
        }

        public CancellationSignal getSignal() {
            return this.mSignal;
        }
    }

    public class TransitionInfo extends SpecialEffectsInfo {
        public final boolean mOverlapAllowed;
        public final Object mSharedElementTransition;
        public final Object mTransition;

        private FragmentTransitionImpl getHandlingImpl(Object obj) {
            if (obj == null) {
                return null;
            }
            FragmentTransitionImpl fragmentTransitionImpl = FragmentTransition.PLATFORM_IMPL;
            if (fragmentTransitionImpl != null && (obj instanceof Transition)) {
                return fragmentTransitionImpl;
            }
            FragmentTransitionImpl fragmentTransitionImpl2 = FragmentTransition.SUPPORT_IMPL;
            if (fragmentTransitionImpl2 != null && (obj instanceof Transition)) {
                return fragmentTransitionImpl2;
            }
            StringBuilder A0m = AnonymousClass000.A0m(obj, "Transition ");
            A0m.append(" for fragment ");
            A0m.append(this.mOperation.mFragment);
            throw AnonymousClass000.A0X(AnonymousClass000.A0k(" is not a valid framework Transition or AndroidX Transition", A0m));
        }

        public boolean hasSharedElementTransition() {
            return AnonymousClass000.A1X(this.mSharedElementTransition);
        }

        public TransitionInfo(SpecialEffectsController.Operation operation, CancellationSignal cancellationSignal, boolean z, boolean z2) {
            super(operation, cancellationSignal);
            boolean z3;
            SpecialEffectsController.Operation.State state = operation.mFinalState;
            SpecialEffectsController.Operation.State state2 = SpecialEffectsController.Operation.State.VISIBLE;
            Fragment fragment = operation.mFragment;
            if (state == state2) {
                this.mTransition = z ? fragment.getReenterTransition() : fragment.getEnterTransition();
                z3 = z ? fragment.getAllowReturnTransitionOverlap() : fragment.getAllowEnterTransitionOverlap();
            } else {
                this.mTransition = z ? fragment.getReturnTransition() : fragment.getExitTransition();
                z3 = true;
            }
            this.mOverlapAllowed = z3;
            this.mSharedElementTransition = z2 ? z ? fragment.getSharedElementReturnTransition() : fragment.getSharedElementEnterTransition() : null;
        }

        public Object getSharedElementTransition() {
            return this.mSharedElementTransition;
        }

        public Object getTransition() {
            return this.mTransition;
        }

        public boolean isOverlapAllowed() {
            return this.mOverlapAllowed;
        }

        public FragmentTransitionImpl getHandlingImpl() {
            FragmentTransitionImpl handlingImpl = getHandlingImpl(this.mTransition);
            FragmentTransitionImpl handlingImpl2 = getHandlingImpl(this.mSharedElementTransition);
            if (handlingImpl != null) {
                if (handlingImpl2 != null && handlingImpl != handlingImpl2) {
                    StringBuilder A0o = AnonymousClass000.A0o("Mixing framework transitions and AndroidX transitions is not allowed. Fragment ");
                    A0o.append(this.mOperation.mFragment);
                    A0o.append(" returned Transition ");
                    A0o.append(this.mTransition);
                    A0o.append(" which uses a different Transition  type than its shared element transition ");
                    throw AnonymousClass000.A0X(AnonymousClass000.A0j(this.mSharedElementTransition, A0o));
                }
                return handlingImpl;
            }
            return handlingImpl2;
        }
    }

    private void startAnimations(List list, List list2, boolean z, Map map) {
        FragmentAnim.AnimationOrAnimator animation;
        final ViewGroup viewGroup = this.mContainer;
        Context context = viewGroup.getContext();
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator it = list.iterator();
        boolean z2 = false;
        while (it.hasNext()) {
            final AnimationInfo animationInfo = (AnimationInfo) it.next();
            if (!animationInfo.isVisibilityUnchanged() && (animation = animationInfo.getAnimation(context)) != null) {
                final Animator animator = animation.animator;
                if (animator == null) {
                    A0v.add(animationInfo);
                } else {
                    final SpecialEffectsController.Operation operation = animationInfo.mOperation;
                    Fragment fragment = operation.mFragment;
                    if (!Boolean.TRUE.equals(map.get(operation))) {
                        final boolean z3 = false;
                        if (operation.mFinalState == SpecialEffectsController.Operation.State.GONE) {
                            z3 = true;
                            list2.remove(operation);
                        }
                        final View view = fragment.mView;
                        viewGroup.startViewTransition(view);
                        animator.addListener(new AnimatorListenerAdapter() { // from class: androidx.fragment.app.DefaultSpecialEffectsController.2
                            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                            public void onAnimationEnd(Animator animator2) {
                                viewGroup.endViewTransition(view);
                                if (z3) {
                                    operation.mFinalState.applyState(view);
                                }
                                animationInfo.completeSpecialEffect();
                            }
                        });
                        animator.setTarget(view);
                        animator.start();
                        animationInfo.mSignal.setOnCancelListener(new CancellationSignal.OnCancelListener() { // from class: androidx.fragment.app.DefaultSpecialEffectsController.3
                            @Override // androidx.core.os.CancellationSignal.OnCancelListener
                            public void onCancel() {
                                animator.end();
                            }
                        });
                        z2 = true;
                    }
                }
            }
            animationInfo.completeSpecialEffect();
        }
        Iterator it2 = A0v.iterator();
        while (it2.hasNext()) {
            final AnimationInfo animationInfo2 = (AnimationInfo) it2.next();
            SpecialEffectsController.Operation operation2 = animationInfo2.mOperation;
            Fragment fragment2 = operation2.mFragment;
            if (z || z2) {
                animationInfo2.completeSpecialEffect();
            } else {
                final View view2 = fragment2.mView;
                FragmentAnim.AnimationOrAnimator animation2 = animationInfo2.getAnimation(context);
                Preconditions.checkNotNull(animation2);
                Animation animation3 = animation2.animation;
                Preconditions.checkNotNull(animation3);
                if (operation2.mFinalState != SpecialEffectsController.Operation.State.REMOVED) {
                    view2.startAnimation(animation3);
                    animationInfo2.completeSpecialEffect();
                } else {
                    viewGroup.startViewTransition(view2);
                    FragmentAnim.EndViewTransitionAnimation endViewTransitionAnimation = new FragmentAnim.EndViewTransitionAnimation(animation3, viewGroup, view2);
                    endViewTransitionAnimation.setAnimationListener(new Animation.AnimationListener() { // from class: androidx.fragment.app.DefaultSpecialEffectsController.4
                        @Override // android.view.animation.Animation.AnimationListener
                        public void onAnimationRepeat(Animation animation4) {
                        }

                        @Override // android.view.animation.Animation.AnimationListener
                        public void onAnimationStart(Animation animation4) {
                        }

                        @Override // android.view.animation.Animation.AnimationListener
                        public void onAnimationEnd(Animation animation4) {
                            viewGroup.post(new Runnable() { // from class: androidx.fragment.app.DefaultSpecialEffectsController.4.1
                                @Override // java.lang.Runnable
                                public void run() {
                                    AnonymousClass4 anonymousClass4 = AnonymousClass4.this;
                                    viewGroup.endViewTransition(view2);
                                    animationInfo2.completeSpecialEffect();
                                }
                            });
                        }
                    });
                    view2.startAnimation(endViewTransitionAnimation);
                }
                animationInfo2.mSignal.setOnCancelListener(new CancellationSignal.OnCancelListener() { // from class: androidx.fragment.app.DefaultSpecialEffectsController.5
                    @Override // androidx.core.os.CancellationSignal.OnCancelListener
                    public void onCancel() {
                        view2.clearAnimation();
                        viewGroup.endViewTransition(view2);
                        animationInfo2.completeSpecialEffect();
                    }
                });
            }
        }
    }

    /* renamed from: androidx.fragment.app.DefaultSpecialEffectsController$10, reason: invalid class name */
    public /* synthetic */ class AnonymousClass10 {
        public static final /* synthetic */ int[] $SwitchMap$androidx$fragment$app$SpecialEffectsController$Operation$State;

        static {
            int[] iArr = new int[SpecialEffectsController.Operation.State.values().length];
            $SwitchMap$androidx$fragment$app$SpecialEffectsController$Operation$State = iArr;
            try {
                AnonymousClass001.A1L(SpecialEffectsController.Operation.State.GONE, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A1M(SpecialEffectsController.Operation.State.INVISIBLE, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A1N(SpecialEffectsController.Operation.State.REMOVED, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                AnonymousClass002.A1C(SpecialEffectsController.Operation.State.VISIBLE, iArr);
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public void applyContainerChanges(SpecialEffectsController.Operation operation) {
        operation.mFinalState.applyState(operation.mFragment.mView);
    }

    public void captureTransitioningViews(ArrayList arrayList, View view) {
        if (!(view instanceof ViewGroup)) {
            if (arrayList.contains(view)) {
                return;
            }
            arrayList.add(view);
            return;
        }
        ViewGroup viewGroup = (ViewGroup) view;
        if (viewGroup.isTransitionGroup()) {
            if (arrayList.contains(view)) {
                return;
            }
            arrayList.add(viewGroup);
            return;
        }
        int childCount = viewGroup.getChildCount();
        for (int i = 0; i < childCount; i++) {
            View childAt = viewGroup.getChildAt(i);
            if (childAt.getVisibility() == 0) {
                captureTransitioningViews(arrayList, childAt);
            }
        }
    }

    @Override // androidx.fragment.app.SpecialEffectsController
    public void executeOperations(List list, boolean z) {
        Iterator it = list.iterator();
        SpecialEffectsController.Operation operation = null;
        SpecialEffectsController.Operation operation2 = null;
        while (true) {
            SpecialEffectsController.Operation operation3 = operation;
            while (it.hasNext()) {
                operation = (SpecialEffectsController.Operation) it.next();
                SpecialEffectsController.Operation.State from = SpecialEffectsController.Operation.State.from(operation.mFragment.mView);
                switch (operation.mFinalState) {
                    case REMOVED:
                    case GONE:
                    case INVISIBLE:
                        if (from == SpecialEffectsController.Operation.State.VISIBLE && operation2 == null) {
                            operation2 = operation;
                            break;
                        }
                        break;
                    case VISIBLE:
                        if (from == SpecialEffectsController.Operation.State.VISIBLE) {
                            break;
                        } else {
                            break;
                        }
                        break;
                }
            }
            ArrayList A0v = AnonymousClass000.A0v();
            ArrayList A0v2 = AnonymousClass000.A0v();
            final ArrayList A0X = AnonymousClass003.A0X(list);
            Iterator it2 = list.iterator();
            while (it2.hasNext()) {
                final SpecialEffectsController.Operation operation4 = (SpecialEffectsController.Operation) it2.next();
                CancellationSignal cancellationSignal = new CancellationSignal();
                operation4.markStartedSpecialEffect(cancellationSignal);
                A0v.add(new AnimationInfo(operation4, cancellationSignal, z));
                CancellationSignal cancellationSignal2 = new CancellationSignal();
                operation4.markStartedSpecialEffect(cancellationSignal2);
                boolean z2 = false;
                if (z) {
                    if (operation4 != operation2) {
                        A0v2.add(new TransitionInfo(operation4, cancellationSignal2, z, z2));
                        operation4.addCompletionListener(new Runnable() { // from class: androidx.fragment.app.DefaultSpecialEffectsController.1
                            @Override // java.lang.Runnable
                            public void run() {
                                if (A0X.contains(operation4)) {
                                    A0X.remove(operation4);
                                    DefaultSpecialEffectsController.this.applyContainerChanges(operation4);
                                }
                            }
                        });
                    }
                    z2 = true;
                    A0v2.add(new TransitionInfo(operation4, cancellationSignal2, z, z2));
                    operation4.addCompletionListener(new Runnable() { // from class: androidx.fragment.app.DefaultSpecialEffectsController.1
                        @Override // java.lang.Runnable
                        public void run() {
                            if (A0X.contains(operation4)) {
                                A0X.remove(operation4);
                                DefaultSpecialEffectsController.this.applyContainerChanges(operation4);
                            }
                        }
                    });
                } else {
                    if (operation4 != operation3) {
                        A0v2.add(new TransitionInfo(operation4, cancellationSignal2, z, z2));
                        operation4.addCompletionListener(new Runnable() { // from class: androidx.fragment.app.DefaultSpecialEffectsController.1
                            @Override // java.lang.Runnable
                            public void run() {
                                if (A0X.contains(operation4)) {
                                    A0X.remove(operation4);
                                    DefaultSpecialEffectsController.this.applyContainerChanges(operation4);
                                }
                            }
                        });
                    }
                    z2 = true;
                    A0v2.add(new TransitionInfo(operation4, cancellationSignal2, z, z2));
                    operation4.addCompletionListener(new Runnable() { // from class: androidx.fragment.app.DefaultSpecialEffectsController.1
                        @Override // java.lang.Runnable
                        public void run() {
                            if (A0X.contains(operation4)) {
                                A0X.remove(operation4);
                                DefaultSpecialEffectsController.this.applyContainerChanges(operation4);
                            }
                        }
                    });
                }
            }
            Map startTransitions = startTransitions(A0v2, A0X, z, operation2, operation3);
            startAnimations(A0v, A0X, startTransitions.containsValue(true), startTransitions);
            Iterator it3 = A0X.iterator();
            while (it3.hasNext()) {
                applyContainerChanges((SpecialEffectsController.Operation) it3.next());
            }
            A0X.clear();
            return;
        }
    }

    public void findNamedViews(Map map, View view) {
        String transitionName = view.getTransitionName();
        if (transitionName != null) {
            map.put(transitionName, view);
        }
        if (view instanceof ViewGroup) {
            ViewGroup viewGroup = (ViewGroup) view;
            int childCount = viewGroup.getChildCount();
            for (int i = 0; i < childCount; i++) {
                View childAt = viewGroup.getChildAt(i);
                if (childAt.getVisibility() == 0) {
                    findNamedViews(map, childAt);
                }
            }
        }
    }

    public void retainMatchingViews(ArrayMap arrayMap, Collection collection) {
        Iterator it = arrayMap.entrySet().iterator();
        while (it.hasNext()) {
            if (!collection.contains(((View) AnonymousClass000.A17(it).getValue()).getTransitionName())) {
                it.remove();
            }
        }
    }

    public DefaultSpecialEffectsController(ViewGroup viewGroup) {
        super(viewGroup);
    }

    private Map startTransitions(List list, List list2, final boolean z, final SpecialEffectsController.Operation operation, final SpecialEffectsController.Operation operation2) {
        Collection<?> collection;
        SharedElementCallback enterTransitionCallback;
        SharedElementCallback exitTransitionCallback;
        final View view;
        HashMap A11 = AnonymousClass001.A11();
        Iterator it = list.iterator();
        final FragmentTransitionImpl fragmentTransitionImpl = null;
        while (it.hasNext()) {
            TransitionInfo transitionInfo = (TransitionInfo) it.next();
            if (!transitionInfo.isVisibilityUnchanged()) {
                FragmentTransitionImpl handlingImpl = transitionInfo.getHandlingImpl();
                if (fragmentTransitionImpl == null) {
                    fragmentTransitionImpl = handlingImpl;
                } else if (handlingImpl != null && fragmentTransitionImpl != handlingImpl) {
                    StringBuilder A0o = AnonymousClass000.A0o("Mixing framework transitions and AndroidX transitions is not allowed. Fragment ");
                    A0o.append(transitionInfo.mOperation.mFragment);
                    A0o.append(" returned Transition ");
                    A0o.append(transitionInfo.mTransition);
                    throw AnonymousClass000.A0X(AnonymousClass000.A0k(" which uses a different Transition  type than other Fragments.", A0o));
                }
            }
        }
        if (fragmentTransitionImpl == null) {
            Iterator it2 = list.iterator();
            while (it2.hasNext()) {
                SpecialEffectsInfo specialEffectsInfo = (SpecialEffectsInfo) it2.next();
                AnonymousClass003.A0l(specialEffectsInfo.mOperation, A11, false);
                specialEffectsInfo.completeSpecialEffect();
            }
        } else {
            View view2 = new View(this.mContainer.getContext());
            final Rect rect = new Rect();
            ArrayList A0v = AnonymousClass000.A0v();
            ArrayList A0v2 = AnonymousClass000.A0v();
            ArrayMap arrayMap = new ArrayMap();
            Iterator it3 = list.iterator();
            Object obj = null;
            View view3 = null;
            boolean z2 = false;
            while (it3.hasNext()) {
                TransitionInfo transitionInfo2 = (TransitionInfo) it3.next();
                if (AnonymousClass000.A1X(transitionInfo2.mSharedElementTransition) && operation != null && operation2 != null) {
                    obj = fragmentTransitionImpl.wrapTransitionInSet(fragmentTransitionImpl.cloneTransition(transitionInfo2.mSharedElementTransition));
                    ArrayList sharedElementSourceNames = operation2.mFragment.getSharedElementSourceNames();
                    Fragment fragment = operation.mFragment;
                    ArrayList sharedElementSourceNames2 = fragment.getSharedElementSourceNames();
                    ArrayList sharedElementTargetNames = fragment.getSharedElementTargetNames();
                    for (int i = 0; i < sharedElementTargetNames.size(); i++) {
                        int indexOf = sharedElementSourceNames.indexOf(sharedElementTargetNames.get(i));
                        if (indexOf != -1) {
                            sharedElementSourceNames.set(indexOf, sharedElementSourceNames2.get(i));
                        }
                    }
                    Fragment fragment2 = operation2.mFragment;
                    ArrayList sharedElementTargetNames2 = fragment2.getSharedElementTargetNames();
                    Fragment fragment3 = operation.mFragment;
                    if (!z) {
                        enterTransitionCallback = fragment3.getExitTransitionCallback();
                        exitTransitionCallback = fragment2.getEnterTransitionCallback();
                    } else {
                        enterTransitionCallback = fragment3.getEnterTransitionCallback();
                        exitTransitionCallback = fragment2.getExitTransitionCallback();
                    }
                    int size = sharedElementSourceNames.size();
                    for (int i2 = 0; i2 < size; i2++) {
                        arrayMap.put(sharedElementSourceNames.get(i2), sharedElementTargetNames2.get(i2));
                    }
                    ArrayMap arrayMap2 = new ArrayMap();
                    findNamedViews(arrayMap2, operation.mFragment.mView);
                    arrayMap2.retainAll(sharedElementSourceNames);
                    if (enterTransitionCallback != null) {
                        for (int size2 = sharedElementSourceNames.size() - 1; size2 >= 0; size2--) {
                            AnonymousClass001.A1G(arrayMap2, arrayMap, sharedElementSourceNames, size2);
                        }
                    } else {
                        arrayMap.retainAll(arrayMap2.keySet());
                    }
                    final ArrayMap arrayMap3 = new ArrayMap();
                    findNamedViews(arrayMap3, operation2.mFragment.mView);
                    arrayMap3.retainAll(sharedElementTargetNames2);
                    arrayMap3.retainAll(arrayMap.values());
                    if (exitTransitionCallback != null) {
                        for (int size3 = sharedElementTargetNames2.size() - 1; size3 >= 0; size3--) {
                            AnonymousClass000.A1H(arrayMap, arrayMap3, sharedElementTargetNames2, size3);
                        }
                    } else {
                        FragmentTransition.retainValues(arrayMap, arrayMap3);
                    }
                    retainMatchingViews(arrayMap2, arrayMap.keySet());
                    retainMatchingViews(arrayMap3, arrayMap.values());
                    if (arrayMap.isEmpty()) {
                        A0v.clear();
                        A0v2.clear();
                        obj = null;
                    } else {
                        FragmentTransition.callSharedElementStartEnd(operation2.mFragment, operation.mFragment, z, arrayMap2, true);
                        OneShotPreDrawListener.add(this.mContainer, new Runnable() { // from class: androidx.fragment.app.DefaultSpecialEffectsController.6
                            @Override // java.lang.Runnable
                            public void run() {
                                FragmentTransition.callSharedElementStartEnd(operation2.mFragment, operation.mFragment, z, arrayMap3, false);
                            }
                        });
                        A0v.addAll(arrayMap2.values());
                        if (!sharedElementSourceNames.isEmpty()) {
                            view3 = (View) arrayMap2.get(sharedElementSourceNames.get(0));
                            fragmentTransitionImpl.setEpicenter(obj, view3);
                        }
                        A0v2.addAll(arrayMap3.values());
                        if (!sharedElementTargetNames2.isEmpty() && (view = (View) arrayMap3.get(sharedElementTargetNames2.get(0))) != null) {
                            OneShotPreDrawListener.add(this.mContainer, new Runnable() { // from class: androidx.fragment.app.DefaultSpecialEffectsController.7
                                @Override // java.lang.Runnable
                                public void run() {
                                    fragmentTransitionImpl.getBoundsOnScreen(view, rect);
                                }
                            });
                            z2 = true;
                        }
                        fragmentTransitionImpl.setSharedElementTargets(obj, view2, A0v);
                        fragmentTransitionImpl.scheduleRemoveTargets(obj, null, null, null, null, obj, A0v2);
                        A11.put(operation, true);
                        A11.put(operation2, true);
                    }
                }
            }
            ArrayList A0v3 = AnonymousClass000.A0v();
            Iterator it4 = list.iterator();
            Object obj2 = null;
            Object obj3 = null;
            while (it4.hasNext()) {
                TransitionInfo transitionInfo3 = (TransitionInfo) it4.next();
                if (transitionInfo3.isVisibilityUnchanged()) {
                    AnonymousClass003.A0l(transitionInfo3.mOperation, A11, false);
                } else {
                    Object cloneTransition = fragmentTransitionImpl.cloneTransition(transitionInfo3.mTransition);
                    SpecialEffectsController.Operation operation3 = transitionInfo3.mOperation;
                    boolean z3 = obj != null && (operation3 == operation || operation3 == operation2);
                    if (cloneTransition != null) {
                        final ArrayList A0v4 = AnonymousClass000.A0v();
                        captureTransitioningViews(A0v4, operation3.mFragment.mView);
                        if (z3) {
                            if (operation3 == operation) {
                                collection = A0v;
                            } else {
                                collection = A0v2;
                            }
                            A0v4.removeAll(collection);
                        }
                        if (A0v4.isEmpty()) {
                            ((Transition) cloneTransition).addTarget(view2);
                        } else {
                            fragmentTransitionImpl.addTargets(cloneTransition, A0v4);
                            fragmentTransitionImpl.scheduleRemoveTargets(cloneTransition, cloneTransition, A0v4, null, null, null, null);
                            if (operation3.mFinalState == SpecialEffectsController.Operation.State.GONE) {
                                list2.remove(operation3);
                                fragmentTransitionImpl.scheduleHideFragmentView(cloneTransition, operation3.mFragment.mView, A0v4);
                                OneShotPreDrawListener.add(this.mContainer, new Runnable() { // from class: androidx.fragment.app.DefaultSpecialEffectsController.8
                                    @Override // java.lang.Runnable
                                    public void run() {
                                        FragmentTransition.setViewVisibility(A0v4, 4);
                                    }
                                });
                            }
                        }
                        if (operation3.mFinalState == SpecialEffectsController.Operation.State.VISIBLE) {
                            A0v3.addAll(A0v4);
                            if (z2) {
                                fragmentTransitionImpl.setEpicenter(cloneTransition, rect);
                            }
                        } else {
                            fragmentTransitionImpl.setEpicenter(cloneTransition, view3);
                        }
                        AnonymousClass003.A0l(operation3, A11, true);
                        if (transitionInfo3.mOverlapAllowed) {
                            obj3 = fragmentTransitionImpl.mergeTransitionsTogether(obj3, cloneTransition, null);
                        } else {
                            obj2 = fragmentTransitionImpl.mergeTransitionsTogether(obj2, cloneTransition, null);
                        }
                    } else if (!z3) {
                        AnonymousClass003.A0l(operation3, A11, false);
                    }
                }
                transitionInfo3.completeSpecialEffect();
            }
            Object mergeTransitionsInSequence = fragmentTransitionImpl.mergeTransitionsInSequence(obj3, obj2, obj);
            Iterator it5 = list.iterator();
            while (it5.hasNext()) {
                final TransitionInfo transitionInfo4 = (TransitionInfo) it5.next();
                if (!transitionInfo4.isVisibilityUnchanged()) {
                    Object obj4 = transitionInfo4.mTransition;
                    SpecialEffectsController.Operation operation4 = transitionInfo4.mOperation;
                    boolean z4 = obj != null && (operation4 == operation || operation4 == operation2);
                    if (obj4 != null || z4) {
                        if (!this.mContainer.isLaidOut()) {
                            transitionInfo4.completeSpecialEffect();
                        } else {
                            fragmentTransitionImpl.setListenerForTransitionEnd(transitionInfo4.mOperation.mFragment, mergeTransitionsInSequence, transitionInfo4.mSignal, new Runnable() { // from class: androidx.fragment.app.DefaultSpecialEffectsController.9
                                @Override // java.lang.Runnable
                                public void run() {
                                    transitionInfo4.completeSpecialEffect();
                                }
                            });
                        }
                    }
                }
            }
            if (this.mContainer.isLaidOut()) {
                FragmentTransition.setViewVisibility(A0v3, 4);
                ArrayList prepareSetNameOverridesReordered = fragmentTransitionImpl.prepareSetNameOverridesReordered(A0v2);
                TransitionManager.beginDelayedTransition(this.mContainer, (Transition) mergeTransitionsInSequence);
                fragmentTransitionImpl.setNameOverridesReordered(this.mContainer, A0v, A0v2, prepareSetNameOverridesReordered, arrayMap);
                FragmentTransition.setViewVisibility(A0v3, 0);
                fragmentTransitionImpl.swapSharedElementTargets(obj, A0v, A0v2);
            }
        }
        return A11;
    }
}
