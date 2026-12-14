package androidx.fragment.app;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import android.content.Context;
import android.graphics.Rect;
import android.transition.Transition;
import android.transition.TransitionManager;
import android.util.SparseArray;
import android.view.View;
import android.view.ViewGroup;
import androidx.collection.ArrayMap;
import androidx.core.app.SharedElementCallback;
import androidx.core.os.CancellationSignal;
import androidx.core.view.OneShotPreDrawListener;
import java.util.ArrayList;
import java.util.Collection;
import java.util.List;

/* loaded from: classes.dex */
public class FragmentTransition {
    public static final int[] INVERSE_OPS = {0, 3, 0, 1, 5, 4, 7, 6, 9, 8, 10};
    public static final FragmentTransitionImpl PLATFORM_IMPL = new FragmentTransitionCompat21();
    public static final FragmentTransitionImpl SUPPORT_IMPL = resolveSupportImpl();

    public interface Callback {
        void onComplete(Fragment fragment, CancellationSignal cancellationSignal);

        void onStart(Fragment fragment, CancellationSignal cancellationSignal);
    }

    public class FragmentContainerTransition {
        public Fragment firstOut;
        public boolean firstOutIsPop;
        public BackStackRecord firstOutTransaction;
        public Fragment lastIn;
        public boolean lastInIsPop;
        public BackStackRecord lastInTransaction;
    }

    /* JADX WARN: Code restructure failed: missing block: B:57:0x0082, code lost:
    
        if (r3.mAdded != false) goto L88;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00cd, code lost:
    
        r0 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x0094, code lost:
    
        if (r3.mHidden != false) goto L73;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x00ae, code lost:
    
        r1 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x00b9, code lost:
    
        if (r3.mHidden == false) goto L73;
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x00ac, code lost:
    
        if (r3.mPostponedAlpha >= 0.0f) goto L73;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x00cb, code lost:
    
        if (r3.mHidden == false) goto L88;
     */
    /* JADX WARN: Removed duplicated region for block: B:23:0x002e  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x003b A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0049  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0059 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:40:0x006b A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:50:? A[ADDED_TO_REGION, RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:74:0x00b7  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void addToFirstInLastOut(androidx.fragment.app.BackStackRecord r9, androidx.fragment.app.FragmentTransaction.Op r10, android.util.SparseArray r11, boolean r12, boolean r13) {
        /*
            Method dump skipped, instructions count: 213
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.fragment.app.FragmentTransition.addToFirstInLastOut(androidx.fragment.app.BackStackRecord, androidx.fragment.app.FragmentTransaction$Op, android.util.SparseArray, boolean, boolean):void");
    }

    public static void calculateFragments(BackStackRecord backStackRecord, SparseArray sparseArray, boolean z) {
        int size = backStackRecord.mOps.size();
        for (int i = 0; i < size; i++) {
            addToFirstInLastOut(backStackRecord, AnonymousClass003.A0G(backStackRecord, i), sparseArray, false, z);
        }
    }

    public static ArrayMap calculateNameOverrides(int i, ArrayList arrayList, ArrayList arrayList2, int i2, int i3) {
        ArrayMap arrayMap = new ArrayMap();
        while (true) {
            i3--;
            if (i3 < i2) {
                return arrayMap;
            }
            BackStackRecord backStackRecord = (BackStackRecord) arrayList.get(i3);
            if (backStackRecord.interactsWith(i)) {
                boolean A1Z = AnonymousClass001.A1Z(arrayList2, i3);
                if (backStackRecord.mSharedElementSourceNames != null) {
                    ArrayList arrayList3 = backStackRecord.mSharedElementSourceNames;
                    int size = arrayList3.size();
                    ArrayList arrayList4 = arrayList3;
                    ArrayList arrayList5 = backStackRecord.mSharedElementTargetNames;
                    if (!A1Z) {
                        arrayList4 = arrayList5;
                        arrayList5 = arrayList3;
                    }
                    for (int i4 = 0; i4 < size; i4++) {
                        Object obj = arrayList5.get(i4);
                        Object obj2 = arrayList4.get(i4);
                        Object remove = arrayMap.remove(obj2);
                        if (remove != null) {
                            arrayMap.put(obj, remove);
                        } else {
                            arrayMap.put(obj, obj2);
                        }
                    }
                }
            }
        }
    }

    public static void calculatePopFragments(BackStackRecord backStackRecord, SparseArray sparseArray, boolean z) {
        if (backStackRecord.mManager.mContainer.onHasView()) {
            for (int size = backStackRecord.mOps.size() - 1; size >= 0; size--) {
                addToFirstInLastOut(backStackRecord, AnonymousClass003.A0G(backStackRecord, size), sparseArray, true, z);
            }
        }
    }

    public static void callSharedElementStartEnd(Fragment fragment, Fragment fragment2, boolean z, ArrayMap arrayMap, boolean z2) {
        if ((z ? fragment2.getEnterTransitionCallback() : fragment.getEnterTransitionCallback()) != null) {
            ArrayList A0v = AnonymousClass000.A0v();
            ArrayList A0v2 = AnonymousClass000.A0v();
            if (arrayMap != null) {
                int size = arrayMap.size();
                for (int i = 0; i < size; i++) {
                    Object[] objArr = arrayMap.mArray;
                    int i2 = i << 1;
                    A0v2.add(objArr[i2]);
                    A0v.add(objArr[i2 + 1]);
                }
            }
        }
    }

    public static ArrayMap captureInSharedElements(FragmentTransitionImpl fragmentTransitionImpl, ArrayMap arrayMap, Object obj, FragmentContainerTransition fragmentContainerTransition) {
        SharedElementCallback enterTransitionCallback;
        ArrayList arrayList;
        Fragment fragment = fragmentContainerTransition.lastIn;
        View view = fragment.mView;
        if (arrayMap.isEmpty() || obj == null || view == null) {
            arrayMap.clear();
            return null;
        }
        ArrayMap arrayMap2 = new ArrayMap();
        fragmentTransitionImpl.findNamedViews(arrayMap2, view);
        BackStackRecord backStackRecord = fragmentContainerTransition.lastInTransaction;
        if (fragmentContainerTransition.lastInIsPop) {
            enterTransitionCallback = fragment.getExitTransitionCallback();
            arrayList = backStackRecord.mSharedElementSourceNames;
        } else {
            enterTransitionCallback = fragment.getEnterTransitionCallback();
            arrayList = backStackRecord.mSharedElementTargetNames;
        }
        if (arrayList != null) {
            arrayMap2.retainAll(arrayList);
            arrayMap2.retainAll(arrayMap.values());
        }
        if (enterTransitionCallback == null) {
            retainValues(arrayMap, arrayMap2);
            return arrayMap2;
        }
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                return arrayMap2;
            }
            AnonymousClass000.A1H(arrayMap, arrayMap2, arrayList, size);
        }
    }

    public static ArrayList configureEnteringExitingViews(FragmentTransitionImpl fragmentTransitionImpl, Object obj, Fragment fragment, ArrayList arrayList, View view) {
        if (obj == null) {
            return null;
        }
        ArrayList A0v = AnonymousClass000.A0v();
        View view2 = fragment.mView;
        if (view2 != null) {
            fragmentTransitionImpl.captureTransitioningViews(A0v, view2);
        }
        if (arrayList != null) {
            A0v.removeAll(arrayList);
        }
        if (!A0v.isEmpty()) {
            A0v.add(view);
            fragmentTransitionImpl.addTargets(obj, A0v);
        }
        return A0v;
    }

    public static Object configureSharedElementsOrdered(final FragmentTransitionImpl fragmentTransitionImpl, ViewGroup viewGroup, final View view, final ArrayMap arrayMap, final FragmentContainerTransition fragmentContainerTransition, final ArrayList arrayList, final ArrayList arrayList2, final Object obj, Object obj2) {
        final Fragment fragment = fragmentContainerTransition.lastIn;
        final Fragment fragment2 = fragmentContainerTransition.firstOut;
        final Rect rect = null;
        if (fragment != null && fragment2 != null) {
            final boolean z = fragmentContainerTransition.lastInIsPop;
            final Object sharedElementTransition = arrayMap.isEmpty() ? null : getSharedElementTransition(fragmentTransitionImpl, fragment, fragment2, z);
            ArrayMap captureOutSharedElements = captureOutSharedElements(fragmentTransitionImpl, arrayMap, sharedElementTransition, fragmentContainerTransition);
            if (arrayMap.isEmpty()) {
                sharedElementTransition = null;
            } else {
                arrayList.addAll(captureOutSharedElements.values());
            }
            if (obj != null || obj2 != null || sharedElementTransition != null) {
                callSharedElementStartEnd(fragment, fragment2, z, captureOutSharedElements, true);
                if (sharedElementTransition != null) {
                    rect = new Rect();
                    fragmentTransitionImpl.setSharedElementTargets(sharedElementTransition, view, arrayList);
                    setOutEpicenter(fragmentTransitionImpl, sharedElementTransition, obj2, captureOutSharedElements, fragmentContainerTransition.firstOutIsPop, fragmentContainerTransition.firstOutTransaction);
                    if (obj != null) {
                        fragmentTransitionImpl.setEpicenter(obj, rect);
                    }
                }
                OneShotPreDrawListener.add(viewGroup, new Runnable() { // from class: androidx.fragment.app.FragmentTransition.6
                    @Override // java.lang.Runnable
                    public void run() {
                        ArrayMap captureInSharedElements = FragmentTransition.captureInSharedElements(FragmentTransitionImpl.this, arrayMap, sharedElementTransition, fragmentContainerTransition);
                        if (captureInSharedElements != null) {
                            arrayList2.addAll(captureInSharedElements.values());
                            arrayList2.add(view);
                        }
                        FragmentTransition.callSharedElementStartEnd(fragment, fragment2, z, captureInSharedElements, false);
                        Object obj3 = sharedElementTransition;
                        if (obj3 != null) {
                            FragmentTransitionImpl.this.swapSharedElementTargets(obj3, arrayList, arrayList2);
                            View inEpicenterView = FragmentTransition.getInEpicenterView(captureInSharedElements, fragmentContainerTransition, obj, z);
                            if (inEpicenterView != null) {
                                FragmentTransitionImpl.this.getBoundsOnScreen(inEpicenterView, rect);
                            }
                        }
                    }
                });
                return sharedElementTransition;
            }
        }
        return null;
    }

    public static Object configureSharedElementsReordered(final FragmentTransitionImpl fragmentTransitionImpl, ViewGroup viewGroup, View view, ArrayMap arrayMap, FragmentContainerTransition fragmentContainerTransition, ArrayList arrayList, ArrayList arrayList2, Object obj, Object obj2) {
        final Rect rect;
        final Fragment fragment = fragmentContainerTransition.lastIn;
        final Fragment fragment2 = fragmentContainerTransition.firstOut;
        if (fragment != null) {
            fragment.requireView().setVisibility(0);
        }
        final View view2 = null;
        if (fragment != null && fragment2 != null) {
            final boolean z = fragmentContainerTransition.lastInIsPop;
            Object sharedElementTransition = arrayMap.isEmpty() ? null : getSharedElementTransition(fragmentTransitionImpl, fragment, fragment2, z);
            ArrayMap captureOutSharedElements = captureOutSharedElements(fragmentTransitionImpl, arrayMap, sharedElementTransition, fragmentContainerTransition);
            final ArrayMap captureInSharedElements = captureInSharedElements(fragmentTransitionImpl, arrayMap, sharedElementTransition, fragmentContainerTransition);
            if (arrayMap.isEmpty()) {
                if (captureOutSharedElements != null) {
                    captureOutSharedElements.clear();
                }
                if (captureInSharedElements != null) {
                    captureInSharedElements.clear();
                }
                sharedElementTransition = null;
            } else {
                addSharedElementsWithMatchingNames(arrayList, captureOutSharedElements, arrayMap.keySet());
                addSharedElementsWithMatchingNames(arrayList2, captureInSharedElements, arrayMap.values());
            }
            if (obj != null || obj2 != null || sharedElementTransition != null) {
                callSharedElementStartEnd(fragment, fragment2, z, captureOutSharedElements, true);
                if (sharedElementTransition != null) {
                    arrayList2.add(view);
                    fragmentTransitionImpl.setSharedElementTargets(sharedElementTransition, view, arrayList);
                    setOutEpicenter(fragmentTransitionImpl, sharedElementTransition, obj2, captureOutSharedElements, fragmentContainerTransition.firstOutIsPop, fragmentContainerTransition.firstOutTransaction);
                    rect = new Rect();
                    view2 = getInEpicenterView(captureInSharedElements, fragmentContainerTransition, obj, z);
                    if (view2 != null) {
                        fragmentTransitionImpl.setEpicenter(obj, rect);
                    }
                } else {
                    rect = null;
                }
                OneShotPreDrawListener.add(viewGroup, new Runnable() { // from class: androidx.fragment.app.FragmentTransition.5
                    @Override // java.lang.Runnable
                    public void run() {
                        FragmentTransition.callSharedElementStartEnd(Fragment.this, fragment2, z, captureInSharedElements, false);
                        View view3 = view2;
                        if (view3 != null) {
                            fragmentTransitionImpl.getBoundsOnScreen(view3, rect);
                        }
                    }
                });
                return sharedElementTransition;
            }
        }
        return null;
    }

    public static void configureTransitionsOrdered(ViewGroup viewGroup, FragmentContainerTransition fragmentContainerTransition, View view, ArrayMap arrayMap, final Callback callback) {
        Fragment fragment = fragmentContainerTransition.lastIn;
        final Fragment fragment2 = fragmentContainerTransition.firstOut;
        FragmentTransitionImpl chooseImpl = chooseImpl(fragment2, fragment);
        if (chooseImpl != null) {
            boolean z = fragmentContainerTransition.lastInIsPop;
            boolean z2 = fragmentContainerTransition.firstOutIsPop;
            Object enterTransition = getEnterTransition(chooseImpl, fragment, z);
            Object exitTransition = getExitTransition(chooseImpl, fragment2, z2);
            ArrayList A0v = AnonymousClass000.A0v();
            ArrayList A0v2 = AnonymousClass000.A0v();
            Object configureSharedElementsOrdered = configureSharedElementsOrdered(chooseImpl, viewGroup, view, arrayMap, fragmentContainerTransition, A0v, A0v2, enterTransition, exitTransition);
            if (enterTransition == null && configureSharedElementsOrdered == null && exitTransition == null) {
                return;
            }
            ArrayList configureEnteringExitingViews = configureEnteringExitingViews(chooseImpl, exitTransition, fragment2, A0v, view);
            if (configureEnteringExitingViews == null || configureEnteringExitingViews.isEmpty()) {
                exitTransition = null;
            }
            chooseImpl.addTarget(enterTransition, view);
            Object mergeTransitions = mergeTransitions(chooseImpl, enterTransition, exitTransition, configureSharedElementsOrdered, fragment, fragmentContainerTransition.lastInIsPop);
            if (fragment2 != null && configureEnteringExitingViews != null && (configureEnteringExitingViews.size() > 0 || A0v.size() > 0)) {
                final CancellationSignal cancellationSignal = new CancellationSignal();
                callback.onStart(fragment2, cancellationSignal);
                chooseImpl.setListenerForTransitionEnd(fragment2, mergeTransitions, cancellationSignal, new Runnable() { // from class: androidx.fragment.app.FragmentTransition.3
                    @Override // java.lang.Runnable
                    public void run() {
                        Callback.this.onComplete(fragment2, cancellationSignal);
                    }
                });
            }
            if (mergeTransitions != null) {
                ArrayList A0v3 = AnonymousClass000.A0v();
                Object obj = exitTransition;
                chooseImpl.scheduleRemoveTargets(mergeTransitions, enterTransition, A0v3, obj, configureEnteringExitingViews, configureSharedElementsOrdered, A0v2);
                scheduleTargetChange(chooseImpl, viewGroup, fragment, view, A0v2, enterTransition, A0v3, obj, configureEnteringExitingViews);
                chooseImpl.setNameOverridesOrdered(viewGroup, A0v2, arrayMap);
                TransitionManager.beginDelayedTransition(viewGroup, (Transition) mergeTransitions);
                chooseImpl.scheduleNameReset(viewGroup, A0v2, arrayMap);
            }
        }
    }

    public static void configureTransitionsReordered(ViewGroup viewGroup, FragmentContainerTransition fragmentContainerTransition, View view, ArrayMap arrayMap, final Callback callback) {
        Fragment fragment = fragmentContainerTransition.lastIn;
        final Fragment fragment2 = fragmentContainerTransition.firstOut;
        FragmentTransitionImpl chooseImpl = chooseImpl(fragment2, fragment);
        if (chooseImpl != null) {
            boolean z = fragmentContainerTransition.lastInIsPop;
            boolean z2 = fragmentContainerTransition.firstOutIsPop;
            ArrayList A0v = AnonymousClass000.A0v();
            ArrayList A0v2 = AnonymousClass000.A0v();
            Object enterTransition = getEnterTransition(chooseImpl, fragment, z);
            Object exitTransition = getExitTransition(chooseImpl, fragment2, z2);
            Object configureSharedElementsReordered = configureSharedElementsReordered(chooseImpl, viewGroup, view, arrayMap, fragmentContainerTransition, A0v2, A0v, enterTransition, exitTransition);
            if (enterTransition == null && configureSharedElementsReordered == null && exitTransition == null) {
                return;
            }
            ArrayList configureEnteringExitingViews = configureEnteringExitingViews(chooseImpl, exitTransition, fragment2, A0v2, view);
            ArrayList configureEnteringExitingViews2 = configureEnteringExitingViews(chooseImpl, enterTransition, fragment, A0v, view);
            setViewVisibility(configureEnteringExitingViews2, 4);
            Object mergeTransitions = mergeTransitions(chooseImpl, enterTransition, exitTransition, configureSharedElementsReordered, fragment, z);
            if (fragment2 != null && configureEnteringExitingViews != null && (configureEnteringExitingViews.size() > 0 || A0v2.size() > 0)) {
                final CancellationSignal cancellationSignal = new CancellationSignal();
                callback.onStart(fragment2, cancellationSignal);
                chooseImpl.setListenerForTransitionEnd(fragment2, mergeTransitions, cancellationSignal, new Runnable() { // from class: androidx.fragment.app.FragmentTransition.1
                    @Override // java.lang.Runnable
                    public void run() {
                        Callback.this.onComplete(fragment2, cancellationSignal);
                    }
                });
            }
            if (mergeTransitions != null) {
                replaceHide(chooseImpl, exitTransition, fragment2, configureEnteringExitingViews);
                ArrayList prepareSetNameOverridesReordered = chooseImpl.prepareSetNameOverridesReordered(A0v);
                chooseImpl.scheduleRemoveTargets(mergeTransitions, enterTransition, configureEnteringExitingViews2, exitTransition, configureEnteringExitingViews, configureSharedElementsReordered, A0v);
                TransitionManager.beginDelayedTransition(viewGroup, (Transition) mergeTransitions);
                chooseImpl.setNameOverridesReordered(viewGroup, A0v2, A0v, prepareSetNameOverridesReordered, arrayMap);
                setViewVisibility(configureEnteringExitingViews2, 0);
                chooseImpl.swapSharedElementTargets(configureSharedElementsReordered, A0v2, A0v);
            }
        }
    }

    public static FragmentContainerTransition ensureContainer(FragmentContainerTransition fragmentContainerTransition, SparseArray sparseArray, int i) {
        if (fragmentContainerTransition != null) {
            return fragmentContainerTransition;
        }
        FragmentContainerTransition fragmentContainerTransition2 = new FragmentContainerTransition();
        sparseArray.put(i, fragmentContainerTransition2);
        return fragmentContainerTransition2;
    }

    public static Object getEnterTransition(FragmentTransitionImpl fragmentTransitionImpl, Fragment fragment, boolean z) {
        if (fragment == null) {
            return null;
        }
        return fragmentTransitionImpl.cloneTransition(z ? fragment.getReenterTransition() : fragment.getEnterTransition());
    }

    public static Object getExitTransition(FragmentTransitionImpl fragmentTransitionImpl, Fragment fragment, boolean z) {
        if (fragment == null) {
            return null;
        }
        return fragmentTransitionImpl.cloneTransition(z ? fragment.getReturnTransition() : fragment.getExitTransition());
    }

    public static View getInEpicenterView(ArrayMap arrayMap, FragmentContainerTransition fragmentContainerTransition, Object obj, boolean z) {
        ArrayList arrayList;
        BackStackRecord backStackRecord = fragmentContainerTransition.lastInTransaction;
        if (obj == null || arrayMap == null || (arrayList = backStackRecord.mSharedElementSourceNames) == null || arrayList.isEmpty()) {
            return null;
        }
        if (!z) {
            arrayList = backStackRecord.mSharedElementTargetNames;
        }
        return (View) arrayMap.get(arrayList.get(0));
    }

    public static Object getSharedElementTransition(FragmentTransitionImpl fragmentTransitionImpl, Fragment fragment, Fragment fragment2, boolean z) {
        if (fragment == null || fragment2 == null) {
            return null;
        }
        return fragmentTransitionImpl.wrapTransitionInSet(fragmentTransitionImpl.cloneTransition(z ? fragment2.getSharedElementReturnTransition() : fragment.getSharedElementEnterTransition()));
    }

    public static Object mergeTransitions(FragmentTransitionImpl fragmentTransitionImpl, Object obj, Object obj2, Object obj3, Fragment fragment, boolean z) {
        if (obj != null && obj2 != null && fragment != null) {
            if (!(z ? fragment.getAllowReturnTransitionOverlap() : fragment.getAllowEnterTransitionOverlap())) {
                return fragmentTransitionImpl.mergeTransitionsInSequence(obj2, obj, obj3);
            }
        }
        return fragmentTransitionImpl.mergeTransitionsTogether(obj2, obj, obj3);
    }

    public static void replaceHide(FragmentTransitionImpl fragmentTransitionImpl, Object obj, Fragment fragment, final ArrayList arrayList) {
        if (fragment != null && obj != null && fragment.mAdded && fragment.mHidden && fragment.mHiddenChanged) {
            fragment.setHideReplaced(true);
            fragmentTransitionImpl.scheduleHideFragmentView(obj, fragment.mView, arrayList);
            OneShotPreDrawListener.add(fragment.mContainer, new Runnable() { // from class: androidx.fragment.app.FragmentTransition.2
                @Override // java.lang.Runnable
                public void run() {
                    FragmentTransition.setViewVisibility(arrayList, 4);
                }
            });
        }
    }

    public static FragmentTransitionImpl resolveSupportImpl() {
        try {
            return (FragmentTransitionImpl) Class.forName("androidx.transition.FragmentTransitionSupport").getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
        } catch (Exception unused) {
            return null;
        }
    }

    public static void scheduleTargetChange(final FragmentTransitionImpl fragmentTransitionImpl, ViewGroup viewGroup, final Fragment fragment, final View view, final ArrayList arrayList, final Object obj, final ArrayList arrayList2, final Object obj2, final ArrayList arrayList3) {
        OneShotPreDrawListener.add(viewGroup, new Runnable() { // from class: androidx.fragment.app.FragmentTransition.4
            @Override // java.lang.Runnable
            public void run() {
                Object obj3 = obj;
                if (obj3 != null) {
                    ((Transition) obj3).removeTarget(view);
                    arrayList2.addAll(FragmentTransition.configureEnteringExitingViews(fragmentTransitionImpl, obj, fragment, arrayList, view));
                }
                ArrayList arrayList4 = arrayList3;
                if (arrayList4 != null) {
                    Object obj4 = obj2;
                    if (obj4 != null) {
                        ArrayList A0v = AnonymousClass000.A0v();
                        A0v.add(view);
                        fragmentTransitionImpl.replaceTargets(obj4, arrayList4, A0v);
                    }
                    ArrayList arrayList5 = arrayList3;
                    arrayList5.clear();
                    arrayList5.add(view);
                }
            }
        });
    }

    public static void setOutEpicenter(FragmentTransitionImpl fragmentTransitionImpl, Object obj, Object obj2, ArrayMap arrayMap, boolean z, BackStackRecord backStackRecord) {
        ArrayList arrayList = backStackRecord.mSharedElementSourceNames;
        if (arrayList == null || arrayList.isEmpty()) {
            return;
        }
        if (z) {
            arrayList = backStackRecord.mSharedElementTargetNames;
        }
        View view = (View) arrayMap.get(arrayList.get(0));
        fragmentTransitionImpl.setEpicenter(obj, view);
        if (obj2 != null) {
            fragmentTransitionImpl.setEpicenter(obj2, view);
        }
    }

    public static void setViewVisibility(ArrayList arrayList, int i) {
        if (arrayList == null) {
            return;
        }
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            } else {
                AnonymousClass003.A0C(arrayList, size).setVisibility(i);
            }
        }
    }

    public static void startTransitions(Context context, FragmentContainer fragmentContainer, ArrayList arrayList, ArrayList arrayList2, int i, int i2, boolean z, Callback callback) {
        ViewGroup viewGroup;
        SparseArray sparseArray = new SparseArray();
        for (int i3 = i; i3 < i2; i3++) {
            BackStackRecord backStackRecord = (BackStackRecord) arrayList.get(i3);
            if (AnonymousClass001.A1Z(arrayList2, i3)) {
                calculatePopFragments(backStackRecord, sparseArray, z);
            } else {
                calculateFragments(backStackRecord, sparseArray, z);
            }
        }
        if (sparseArray.size() != 0) {
            View view = new View(context);
            int size = sparseArray.size();
            for (int i4 = 0; i4 < size; i4++) {
                int keyAt = sparseArray.keyAt(i4);
                ArrayMap calculateNameOverrides = calculateNameOverrides(keyAt, arrayList, arrayList2, i, i2);
                FragmentContainerTransition fragmentContainerTransition = (FragmentContainerTransition) sparseArray.valueAt(i4);
                if (fragmentContainer.onHasView() && (viewGroup = (ViewGroup) fragmentContainer.onFindViewById(keyAt)) != null) {
                    if (z) {
                        configureTransitionsReordered(viewGroup, fragmentContainerTransition, view, calculateNameOverrides, callback);
                    } else {
                        configureTransitionsOrdered(viewGroup, fragmentContainerTransition, view, calculateNameOverrides, callback);
                    }
                }
            }
        }
    }

    public static boolean supportsTransition() {
        return (PLATFORM_IMPL == null && SUPPORT_IMPL == null) ? false : true;
    }

    public static void addSharedElementsWithMatchingNames(ArrayList arrayList, ArrayMap arrayMap, Collection collection) {
        int size = arrayMap.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            View view = (View) AnonymousClass001.A0m(arrayMap, size);
            if (collection.contains(view.getTransitionName())) {
                arrayList.add(view);
            }
        }
    }

    public static boolean canHandleAll(FragmentTransitionImpl fragmentTransitionImpl, List list) {
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (!(list.get(i) instanceof Transition)) {
                return false;
            }
        }
        return true;
    }

    public static ArrayMap captureOutSharedElements(FragmentTransitionImpl fragmentTransitionImpl, ArrayMap arrayMap, Object obj, FragmentContainerTransition fragmentContainerTransition) {
        SharedElementCallback exitTransitionCallback;
        ArrayList arrayList;
        if (arrayMap.isEmpty() || obj == null) {
            arrayMap.clear();
            return null;
        }
        Fragment fragment = fragmentContainerTransition.firstOut;
        ArrayMap arrayMap2 = new ArrayMap();
        fragmentTransitionImpl.findNamedViews(arrayMap2, fragment.requireView());
        BackStackRecord backStackRecord = fragmentContainerTransition.firstOutTransaction;
        if (fragmentContainerTransition.firstOutIsPop) {
            exitTransitionCallback = fragment.getEnterTransitionCallback();
            arrayList = backStackRecord.mSharedElementTargetNames;
        } else {
            exitTransitionCallback = fragment.getExitTransitionCallback();
            arrayList = backStackRecord.mSharedElementSourceNames;
        }
        if (arrayList != null) {
            arrayMap2.retainAll(arrayList);
        }
        if (exitTransitionCallback == null) {
            arrayMap.retainAll(arrayMap2.keySet());
            return arrayMap2;
        }
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                return arrayMap2;
            }
            AnonymousClass001.A1G(arrayMap2, arrayMap, arrayList, size);
        }
    }

    public static FragmentTransitionImpl chooseImpl(Fragment fragment, Fragment fragment2) {
        ArrayList A0v = AnonymousClass000.A0v();
        if (fragment != null) {
            Object exitTransition = fragment.getExitTransition();
            if (exitTransition != null) {
                A0v.add(exitTransition);
            }
            Object returnTransition = fragment.getReturnTransition();
            if (returnTransition != null) {
                A0v.add(returnTransition);
            }
            Object sharedElementReturnTransition = fragment.getSharedElementReturnTransition();
            if (sharedElementReturnTransition != null) {
                A0v.add(sharedElementReturnTransition);
            }
        }
        if (fragment2 != null) {
            Object enterTransition = fragment2.getEnterTransition();
            if (enterTransition != null) {
                A0v.add(enterTransition);
            }
            Object reenterTransition = fragment2.getReenterTransition();
            if (reenterTransition != null) {
                A0v.add(reenterTransition);
            }
            Object sharedElementEnterTransition = fragment2.getSharedElementEnterTransition();
            if (sharedElementEnterTransition != null) {
                A0v.add(sharedElementEnterTransition);
            }
        }
        if (A0v.isEmpty()) {
            return null;
        }
        FragmentTransitionImpl fragmentTransitionImpl = PLATFORM_IMPL;
        if (fragmentTransitionImpl != null && canHandleAll(fragmentTransitionImpl, A0v)) {
            return PLATFORM_IMPL;
        }
        FragmentTransitionImpl fragmentTransitionImpl2 = SUPPORT_IMPL;
        if (fragmentTransitionImpl2 != null && canHandleAll(fragmentTransitionImpl2, A0v)) {
            return SUPPORT_IMPL;
        }
        if (fragmentTransitionImpl == null && fragmentTransitionImpl2 == null) {
            return null;
        }
        throw AnonymousClass000.A0X("Invalid Transition types");
    }

    public static String findKeyForValue(ArrayMap arrayMap, String str) {
        int size = arrayMap.size();
        for (int i = 0; i < size; i++) {
            Object[] objArr = arrayMap.mArray;
            int i2 = i << 1;
            if (str.equals(objArr[i2 + 1])) {
                return (String) objArr[i2];
            }
        }
        return null;
    }

    public static void retainValues(ArrayMap arrayMap, ArrayMap arrayMap2) {
        int size = arrayMap.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            if (!arrayMap2.containsKey(AnonymousClass001.A0m(arrayMap, size))) {
                arrayMap.removeAt(size);
            }
        }
    }
}
