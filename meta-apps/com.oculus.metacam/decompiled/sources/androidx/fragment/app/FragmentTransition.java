package androidx.fragment.app;

import android.content.Context;
import android.graphics.Rect;
import android.os.Build;
import android.util.SparseArray;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.collection.ArrayMap;
import androidx.core.app.SharedElementCallback;
import androidx.core.os.CancellationSignal;
import androidx.core.view.OneShotPreDrawListener;
import androidx.core.view.ViewCompat;
import androidx.fragment.app.FragmentManager;
import androidx.fragment.app.FragmentTransaction;
import androidx.fragment.app.FragmentTransitionImpl.AnonymousClass2;
import androidx.fragment.app.FragmentTransitionImpl.AnonymousClass3;
import java.util.ArrayList;
import java.util.Collection;
import java.util.List;

/* loaded from: classes.dex */
public class FragmentTransition {
    public static final int[] INVERSE_OPS = {0, 3, 0, 1, 5, 4, 7, 6, 9, 8, 10};
    public static final FragmentTransitionImpl PLATFORM_IMPL;
    public static final FragmentTransitionImpl SUPPORT_IMPL;

    public static class FragmentContainerTransition {
        public Fragment firstOut;
        public boolean firstOutIsPop;
        public BackStackRecord firstOutTransaction;
        public Fragment lastIn;
        public boolean lastInIsPop;
        public BackStackRecord lastInTransaction;
    }

    /* renamed from: androidx.fragment.app.FragmentTransition$1, reason: invalid class name */
    public class AnonymousClass1 implements Runnable {
        public final /* synthetic */ FragmentManager.AnonymousClass2 val$callback;
        public final /* synthetic */ Fragment val$outFragment;
        public final /* synthetic */ CancellationSignal val$signal;

        public AnonymousClass1(FragmentManager.AnonymousClass2 anonymousClass2, Fragment fragment, CancellationSignal cancellationSignal) {
            this.val$callback = anonymousClass2;
            this.val$outFragment = fragment;
            this.val$signal = cancellationSignal;
        }

        @Override // java.lang.Runnable
        public void run() {
            this.val$callback.onComplete(this.val$outFragment, this.val$signal);
        }
    }

    /* renamed from: androidx.fragment.app.FragmentTransition$2, reason: invalid class name */
    public class AnonymousClass2 implements Runnable {
        public final /* synthetic */ ArrayList val$exitingViews;

        public AnonymousClass2(ArrayList arrayList) {
            this.val$exitingViews = arrayList;
        }

        @Override // java.lang.Runnable
        public void run() {
            FragmentTransition.setViewVisibility(this.val$exitingViews, 4);
        }
    }

    /* renamed from: androidx.fragment.app.FragmentTransition$3, reason: invalid class name */
    public class AnonymousClass3 implements Runnable {
        public final /* synthetic */ FragmentManager.AnonymousClass2 val$callback;
        public final /* synthetic */ Fragment val$outFragment;
        public final /* synthetic */ CancellationSignal val$signal;

        public AnonymousClass3(FragmentManager.AnonymousClass2 anonymousClass2, Fragment fragment, CancellationSignal cancellationSignal) {
            this.val$callback = anonymousClass2;
            this.val$outFragment = fragment;
            this.val$signal = cancellationSignal;
        }

        @Override // java.lang.Runnable
        public void run() {
            this.val$callback.onComplete(this.val$outFragment, this.val$signal);
        }
    }

    /* renamed from: androidx.fragment.app.FragmentTransition$4, reason: invalid class name */
    public class AnonymousClass4 implements Runnable {
        public final /* synthetic */ Object val$enterTransition;
        public final /* synthetic */ ArrayList val$enteringViews;
        public final /* synthetic */ Object val$exitTransition;
        public final /* synthetic */ ArrayList val$exitingViews;
        public final /* synthetic */ FragmentTransitionImpl val$impl;
        public final /* synthetic */ Fragment val$inFragment;
        public final /* synthetic */ View val$nonExistentView;
        public final /* synthetic */ ArrayList val$sharedElementsIn;

        public AnonymousClass4(Object obj, FragmentTransitionImpl fragmentTransitionImpl, View view, Fragment fragment, ArrayList arrayList, ArrayList arrayList2, ArrayList arrayList3, Object obj2) {
            this.val$enterTransition = obj;
            this.val$impl = fragmentTransitionImpl;
            this.val$nonExistentView = view;
            this.val$inFragment = fragment;
            this.val$sharedElementsIn = arrayList;
            this.val$enteringViews = arrayList2;
            this.val$exitingViews = arrayList3;
            this.val$exitTransition = obj2;
        }

        @Override // java.lang.Runnable
        public void run() {
            Object obj = this.val$enterTransition;
            if (obj != null) {
                FragmentTransitionImpl fragmentTransitionImpl = this.val$impl;
                View view = this.val$nonExistentView;
                fragmentTransitionImpl.removeTarget(obj, view);
                this.val$enteringViews.addAll(FragmentTransition.configureEnteringExitingViews(fragmentTransitionImpl, obj, this.val$inFragment, this.val$sharedElementsIn, view));
            }
            ArrayList<View> arrayList = this.val$exitingViews;
            if (arrayList != null) {
                Object obj2 = this.val$exitTransition;
                if (obj2 != null) {
                    ArrayList<View> arrayList2 = new ArrayList<>();
                    arrayList2.add(this.val$nonExistentView);
                    this.val$impl.replaceTargets(obj2, arrayList, arrayList2);
                }
                arrayList.clear();
                arrayList.add(this.val$nonExistentView);
            }
        }
    }

    /* renamed from: androidx.fragment.app.FragmentTransition$5, reason: invalid class name */
    public class AnonymousClass5 implements Runnable {
        public final /* synthetic */ Rect val$epicenter;
        public final /* synthetic */ View val$epicenterView;
        public final /* synthetic */ FragmentTransitionImpl val$impl;
        public final /* synthetic */ Fragment val$inFragment;
        public final /* synthetic */ boolean val$inIsPop;
        public final /* synthetic */ ArrayMap val$inSharedElements;
        public final /* synthetic */ Fragment val$outFragment;

        public AnonymousClass5(Fragment fragment, Fragment fragment2, boolean z, ArrayMap arrayMap, View view, FragmentTransitionImpl fragmentTransitionImpl, Rect rect) {
            this.val$inFragment = fragment;
            this.val$outFragment = fragment2;
            this.val$inIsPop = z;
            this.val$inSharedElements = arrayMap;
            this.val$epicenterView = view;
            this.val$impl = fragmentTransitionImpl;
            this.val$epicenter = rect;
        }

        @Override // java.lang.Runnable
        public void run() {
            FragmentTransition.callSharedElementStartEnd(this.val$inFragment, this.val$outFragment, this.val$inIsPop, this.val$inSharedElements, false);
            View view = this.val$epicenterView;
            if (view != null) {
                this.val$impl.getBoundsOnScreen(view, this.val$epicenter);
            }
        }
    }

    /* renamed from: androidx.fragment.app.FragmentTransition$6, reason: invalid class name */
    public class AnonymousClass6 implements Runnable {
        public final /* synthetic */ Object val$enterTransition;
        public final /* synthetic */ Object val$finalSharedElementTransition;
        public final /* synthetic */ FragmentContainerTransition val$fragments;
        public final /* synthetic */ FragmentTransitionImpl val$impl;
        public final /* synthetic */ Rect val$inEpicenter;
        public final /* synthetic */ Fragment val$inFragment;
        public final /* synthetic */ boolean val$inIsPop;
        public final /* synthetic */ ArrayMap val$nameOverrides;
        public final /* synthetic */ View val$nonExistentView;
        public final /* synthetic */ Fragment val$outFragment;
        public final /* synthetic */ ArrayList val$sharedElementsIn;
        public final /* synthetic */ ArrayList val$sharedElementsOut;

        public AnonymousClass6(FragmentTransitionImpl fragmentTransitionImpl, ArrayMap arrayMap, Object obj, FragmentContainerTransition fragmentContainerTransition, ArrayList arrayList, View view, Fragment fragment, Fragment fragment2, boolean z, ArrayList arrayList2, Object obj2, Rect rect) {
            this.val$impl = fragmentTransitionImpl;
            this.val$nameOverrides = arrayMap;
            this.val$finalSharedElementTransition = obj;
            this.val$fragments = fragmentContainerTransition;
            this.val$sharedElementsIn = arrayList;
            this.val$nonExistentView = view;
            this.val$inFragment = fragment;
            this.val$outFragment = fragment2;
            this.val$inIsPop = z;
            this.val$sharedElementsOut = arrayList2;
            this.val$enterTransition = obj2;
            this.val$inEpicenter = rect;
        }

        @Override // java.lang.Runnable
        public void run() {
            FragmentTransitionImpl fragmentTransitionImpl = this.val$impl;
            ArrayMap arrayMap = this.val$nameOverrides;
            Object obj = this.val$finalSharedElementTransition;
            FragmentContainerTransition fragmentContainerTransition = this.val$fragments;
            ArrayMap<String, View> captureInSharedElements = FragmentTransition.captureInSharedElements(fragmentTransitionImpl, arrayMap, obj, fragmentContainerTransition);
            if (captureInSharedElements != null) {
                ArrayList arrayList = this.val$sharedElementsIn;
                arrayList.addAll(captureInSharedElements.values());
                arrayList.add(this.val$nonExistentView);
            }
            Fragment fragment = this.val$inFragment;
            Fragment fragment2 = this.val$outFragment;
            boolean z = this.val$inIsPop;
            FragmentTransition.callSharedElementStartEnd(fragment, fragment2, z, captureInSharedElements, false);
            if (obj != null) {
                fragmentTransitionImpl.swapSharedElementTargets(obj, this.val$sharedElementsOut, this.val$sharedElementsIn);
                View inEpicenterView = FragmentTransition.getInEpicenterView(captureInSharedElements, fragmentContainerTransition, this.val$enterTransition, z);
                if (inEpicenterView != null) {
                    fragmentTransitionImpl.getBoundsOnScreen(inEpicenterView, this.val$inEpicenter);
                }
            }
        }
    }

    static {
        FragmentTransitionCompat21 fragmentTransitionCompat21;
        FragmentTransitionImpl fragmentTransitionImpl;
        if (Build.VERSION.SDK_INT >= 21) {
            fragmentTransitionCompat21 = new FragmentTransitionCompat21();
        } else {
            fragmentTransitionCompat21 = null;
        }
        PLATFORM_IMPL = fragmentTransitionCompat21;
        try {
            fragmentTransitionImpl = (FragmentTransitionImpl) Class.forName("androidx.transition.FragmentTransitionSupport").getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
        } catch (Exception unused) {
            fragmentTransitionImpl = null;
        }
        SUPPORT_IMPL = fragmentTransitionImpl;
    }

    public static void addSharedElementsWithMatchingNames(ArrayList<View> arrayList, ArrayMap<String, View> arrayMap, Collection<String> collection) {
        for (int size = arrayMap.size() - 1; size >= 0; size--) {
            View view = (View) arrayMap.mArray[(size << 1) + 1];
            if (collection.contains(ViewCompat.getTransitionName(view))) {
                arrayList.add(view);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:59:0x0084, code lost:
    
        if (r3.mAdded != false) goto L95;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x00d8, code lost:
    
        r0 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x00b9, code lost:
    
        r1 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:96:0x00d6, code lost:
    
        if (r3.mHidden == false) goto L95;
     */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0030  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x003d A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x004b  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x005b A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x006d A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:52:? A[ADDED_TO_REGION, RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void addToFirstInLastOut(androidx.fragment.app.BackStackRecord r9, androidx.fragment.app.FragmentTransaction.Op r10, android.util.SparseArray<androidx.fragment.app.FragmentTransition.FragmentContainerTransition> r11, boolean r12, boolean r13) {
        /*
            Method dump skipped, instructions count: 224
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.fragment.app.FragmentTransition.addToFirstInLastOut(androidx.fragment.app.BackStackRecord, androidx.fragment.app.FragmentTransaction$Op, android.util.SparseArray, boolean, boolean):void");
    }

    public static void callSharedElementStartEnd(Fragment fragment, Fragment fragment2, boolean z, ArrayMap<String, View> arrayMap, boolean z2) {
        SharedElementCallback enterTransitionCallback;
        if (z) {
            enterTransitionCallback = fragment2.getEnterTransitionCallback();
        } else {
            enterTransitionCallback = fragment.getEnterTransitionCallback();
        }
        if (enterTransitionCallback != null) {
            ArrayList arrayList = new ArrayList();
            ArrayList arrayList2 = new ArrayList();
            int size = arrayMap == null ? 0 : arrayMap.size();
            for (int i = 0; i < size; i++) {
                Object[] objArr = arrayMap.mArray;
                int i2 = i << 1;
                arrayList2.add(objArr[i2]);
                arrayList.add(objArr[i2 + 1]);
            }
            if (z2) {
                throw new NullPointerException("onSharedElementStart");
            }
            throw new NullPointerException("onSharedElementEnd");
        }
    }

    public static boolean canHandleAll(FragmentTransitionImpl fragmentTransitionImpl, List<Object> list) {
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (!fragmentTransitionImpl.canHandle(list.get(i))) {
                return false;
            }
        }
        return true;
    }

    public static ArrayMap<String, View> captureInSharedElements(FragmentTransitionImpl fragmentTransitionImpl, ArrayMap<String, String> arrayMap, Object obj, FragmentContainerTransition fragmentContainerTransition) {
        SharedElementCallback enterTransitionCallback;
        ArrayList<String> arrayList;
        Fragment fragment = fragmentContainerTransition.lastIn;
        View view = fragment.mView;
        if (!arrayMap.isEmpty() && obj != null && view != null) {
            ArrayMap<String, View> arrayMap2 = new ArrayMap<>();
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
            if (enterTransitionCallback != null) {
                throw new NullPointerException("onMapSharedElements");
            }
            retainValues(arrayMap, arrayMap2);
            return arrayMap2;
        }
        arrayMap.clear();
        return null;
    }

    public static ArrayMap<String, View> captureOutSharedElements(FragmentTransitionImpl fragmentTransitionImpl, ArrayMap<String, String> arrayMap, Object obj, FragmentContainerTransition fragmentContainerTransition) {
        SharedElementCallback exitTransitionCallback;
        ArrayList<String> arrayList;
        if (!arrayMap.isEmpty() && obj != null) {
            Fragment fragment = fragmentContainerTransition.firstOut;
            ArrayMap<String, View> arrayMap2 = new ArrayMap<>();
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
            if (exitTransitionCallback != null) {
                throw new NullPointerException("onMapSharedElements");
            }
            arrayMap.retainAll(arrayMap2.keySet());
            return arrayMap2;
        }
        arrayMap.clear();
        return null;
    }

    public static FragmentTransitionImpl chooseImpl(Fragment fragment, Fragment fragment2) {
        ArrayList arrayList = new ArrayList();
        if (fragment != null) {
            Object exitTransition = fragment.getExitTransition();
            if (exitTransition != null) {
                arrayList.add(exitTransition);
            }
            Object returnTransition = fragment.getReturnTransition();
            if (returnTransition != null) {
                arrayList.add(returnTransition);
            }
            Object sharedElementReturnTransition = fragment.getSharedElementReturnTransition();
            if (sharedElementReturnTransition != null) {
                arrayList.add(sharedElementReturnTransition);
            }
        }
        if (fragment2 != null) {
            Object enterTransition = fragment2.getEnterTransition();
            if (enterTransition != null) {
                arrayList.add(enterTransition);
            }
            Object reenterTransition = fragment2.getReenterTransition();
            if (reenterTransition != null) {
                arrayList.add(reenterTransition);
            }
            Object sharedElementEnterTransition = fragment2.getSharedElementEnterTransition();
            if (sharedElementEnterTransition != null) {
                arrayList.add(sharedElementEnterTransition);
            }
        }
        if (arrayList.isEmpty()) {
            return null;
        }
        FragmentTransitionImpl fragmentTransitionImpl = PLATFORM_IMPL;
        if (fragmentTransitionImpl != null && canHandleAll(fragmentTransitionImpl, arrayList)) {
            return fragmentTransitionImpl;
        }
        FragmentTransitionImpl fragmentTransitionImpl2 = SUPPORT_IMPL;
        if (fragmentTransitionImpl2 != null && canHandleAll(fragmentTransitionImpl2, arrayList)) {
            return fragmentTransitionImpl2;
        }
        if (fragmentTransitionImpl == null && fragmentTransitionImpl2 == null) {
            return null;
        }
        throw new IllegalArgumentException("Invalid Transition types");
    }

    public static ArrayList<View> configureEnteringExitingViews(FragmentTransitionImpl fragmentTransitionImpl, Object obj, Fragment fragment, ArrayList<View> arrayList, View view) {
        if (obj == null) {
            return null;
        }
        ArrayList<View> arrayList2 = new ArrayList<>();
        View view2 = fragment.mView;
        if (view2 != null) {
            fragmentTransitionImpl.captureTransitioningViews(arrayList2, view2);
        }
        if (arrayList != null) {
            arrayList2.removeAll(arrayList);
        }
        if (!arrayList2.isEmpty()) {
            arrayList2.add(view);
            fragmentTransitionImpl.addTargets(obj, arrayList2);
        }
        return arrayList2;
    }

    public static Object configureSharedElementsOrdered(FragmentTransitionImpl fragmentTransitionImpl, ViewGroup viewGroup, View view, ArrayMap<String, String> arrayMap, FragmentContainerTransition fragmentContainerTransition, ArrayList<View> arrayList, ArrayList<View> arrayList2, Object obj, Object obj2) {
        Fragment fragment = fragmentContainerTransition.lastIn;
        Fragment fragment2 = fragmentContainerTransition.firstOut;
        Rect rect = null;
        if (fragment == null || fragment2 == null) {
            return null;
        }
        boolean z = fragmentContainerTransition.lastInIsPop;
        Object sharedElementTransition = arrayMap.isEmpty() ? null : getSharedElementTransition(fragmentTransitionImpl, fragment, fragment2, z);
        ArrayMap<String, View> captureOutSharedElements = captureOutSharedElements(fragmentTransitionImpl, arrayMap, sharedElementTransition, fragmentContainerTransition);
        if (arrayMap.isEmpty()) {
            sharedElementTransition = null;
        } else {
            arrayList.addAll(captureOutSharedElements.values());
        }
        if (obj == null && obj2 == null && sharedElementTransition == null) {
            return null;
        }
        callSharedElementStartEnd(fragment, fragment2, z, captureOutSharedElements, true);
        if (sharedElementTransition != null) {
            rect = new Rect();
            fragmentTransitionImpl.setSharedElementTargets(sharedElementTransition, view, arrayList);
            setOutEpicenter(fragmentTransitionImpl, sharedElementTransition, obj2, captureOutSharedElements, fragmentContainerTransition.firstOutIsPop, fragmentContainerTransition.firstOutTransaction);
            if (obj != null) {
                fragmentTransitionImpl.setEpicenter(obj, rect);
            }
        }
        OneShotPreDrawListener.add(viewGroup, new AnonymousClass6(fragmentTransitionImpl, arrayMap, sharedElementTransition, fragmentContainerTransition, arrayList2, view, fragment, fragment2, z, arrayList, obj, rect));
        return sharedElementTransition;
    }

    public static Object configureSharedElementsReordered(FragmentTransitionImpl fragmentTransitionImpl, ViewGroup viewGroup, View view, ArrayMap<String, String> arrayMap, FragmentContainerTransition fragmentContainerTransition, ArrayList<View> arrayList, ArrayList<View> arrayList2, Object obj, Object obj2) {
        Rect rect;
        Fragment fragment = fragmentContainerTransition.lastIn;
        Fragment fragment2 = fragmentContainerTransition.firstOut;
        if (fragment != null) {
            fragment.requireView().setVisibility(0);
        }
        View view2 = null;
        if (fragment == null || fragment2 == null) {
            return null;
        }
        boolean z = fragmentContainerTransition.lastInIsPop;
        Object sharedElementTransition = arrayMap.isEmpty() ? null : getSharedElementTransition(fragmentTransitionImpl, fragment, fragment2, z);
        ArrayMap<String, View> captureOutSharedElements = captureOutSharedElements(fragmentTransitionImpl, arrayMap, sharedElementTransition, fragmentContainerTransition);
        ArrayMap<String, View> captureInSharedElements = captureInSharedElements(fragmentTransitionImpl, arrayMap, sharedElementTransition, fragmentContainerTransition);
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
        if (obj == null && obj2 == null && sharedElementTransition == null) {
            return null;
        }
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
        OneShotPreDrawListener.add(viewGroup, new AnonymousClass5(fragment, fragment2, z, captureInSharedElements, view2, fragmentTransitionImpl, rect));
        return sharedElementTransition;
    }

    public static void configureTransitionsOrdered(@NonNull ViewGroup viewGroup, FragmentContainerTransition fragmentContainerTransition, View view, ArrayMap<String, String> arrayMap, Callback callback) {
        Fragment fragment = fragmentContainerTransition.lastIn;
        Fragment fragment2 = fragmentContainerTransition.firstOut;
        FragmentTransitionImpl chooseImpl = chooseImpl(fragment2, fragment);
        if (chooseImpl == null) {
            return;
        }
        boolean z = fragmentContainerTransition.lastInIsPop;
        boolean z2 = fragmentContainerTransition.firstOutIsPop;
        Object enterTransition = getEnterTransition(chooseImpl, fragment, z);
        Object exitTransition = getExitTransition(chooseImpl, fragment2, z2);
        ArrayList<View> arrayList = new ArrayList<>();
        ArrayList<View> arrayList2 = new ArrayList<>();
        Fragment fragment3 = fragmentContainerTransition.lastIn;
        Fragment fragment4 = fragmentContainerTransition.firstOut;
        Rect rect = null;
        if (fragment3 != null && fragment4 != null) {
            boolean z3 = fragmentContainerTransition.lastInIsPop;
            Object sharedElementTransition = arrayMap.isEmpty() ? null : getSharedElementTransition(chooseImpl, fragment3, fragment4, z3);
            ArrayMap<String, View> captureOutSharedElements = captureOutSharedElements(chooseImpl, arrayMap, sharedElementTransition, fragmentContainerTransition);
            if (arrayMap.isEmpty()) {
                sharedElementTransition = null;
            } else {
                arrayList.addAll(captureOutSharedElements.values());
            }
            if (enterTransition != null || exitTransition != null || sharedElementTransition != null) {
                callSharedElementStartEnd(fragment3, fragment4, z3, captureOutSharedElements, true);
                if (sharedElementTransition != null) {
                    rect = new Rect();
                    chooseImpl.setSharedElementTargets(sharedElementTransition, view, arrayList);
                    setOutEpicenter(chooseImpl, sharedElementTransition, exitTransition, captureOutSharedElements, fragmentContainerTransition.firstOutIsPop, fragmentContainerTransition.firstOutTransaction);
                    if (enterTransition != null) {
                        chooseImpl.setEpicenter(enterTransition, rect);
                    }
                }
                OneShotPreDrawListener.add(viewGroup, new AnonymousClass6(chooseImpl, arrayMap, sharedElementTransition, fragmentContainerTransition, arrayList2, view, fragment3, fragment4, z3, arrayList, enterTransition, rect));
                rect = sharedElementTransition;
            }
        }
        if (enterTransition == null && rect == null && exitTransition == null) {
            return;
        }
        ArrayList<View> configureEnteringExitingViews = configureEnteringExitingViews(chooseImpl, exitTransition, fragment2, arrayList, view);
        if (configureEnteringExitingViews == null || configureEnteringExitingViews.isEmpty()) {
            exitTransition = null;
        }
        chooseImpl.addTarget(enterTransition, view);
        Object mergeTransitions = mergeTransitions(chooseImpl, enterTransition, exitTransition, rect, fragment, fragmentContainerTransition.lastInIsPop);
        if (fragment2 != null && configureEnteringExitingViews != null && (configureEnteringExitingViews.size() > 0 || arrayList.size() > 0)) {
            CancellationSignal cancellationSignal = new CancellationSignal();
            callback.onStart(fragment2, cancellationSignal);
            chooseImpl.setListenerForTransitionEnd(fragment2, mergeTransitions, cancellationSignal, new AnonymousClass3(callback, fragment2, cancellationSignal));
        }
        if (mergeTransitions != null) {
            ArrayList<View> arrayList3 = new ArrayList<>();
            chooseImpl.scheduleRemoveTargets(mergeTransitions, enterTransition, arrayList3, exitTransition, configureEnteringExitingViews, rect, arrayList2);
            OneShotPreDrawListener.add(viewGroup, new AnonymousClass4(enterTransition, chooseImpl, view, fragment, arrayList2, arrayList3, configureEnteringExitingViews, exitTransition));
            OneShotPreDrawListener.add(viewGroup, chooseImpl.new AnonymousClass2(arrayList2, arrayMap));
            chooseImpl.beginDelayedTransition(viewGroup, mergeTransitions);
            OneShotPreDrawListener.add(viewGroup, chooseImpl.new AnonymousClass3(arrayList2, arrayMap));
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r20v3, types: [android.view.View] */
    public static void configureTransitionsReordered(@NonNull ViewGroup viewGroup, FragmentContainerTransition fragmentContainerTransition, View view, ArrayMap<String, String> arrayMap, Callback callback) {
        Rect rect;
        Fragment fragment = fragmentContainerTransition.lastIn;
        Fragment fragment2 = fragmentContainerTransition.firstOut;
        FragmentTransitionImpl chooseImpl = chooseImpl(fragment2, fragment);
        if (chooseImpl == null) {
            return;
        }
        boolean z = fragmentContainerTransition.lastInIsPop;
        boolean z2 = fragmentContainerTransition.firstOutIsPop;
        ArrayList<View> arrayList = new ArrayList<>();
        ArrayList<View> arrayList2 = new ArrayList<>();
        Object enterTransition = getEnterTransition(chooseImpl, fragment, z);
        Object exitTransition = getExitTransition(chooseImpl, fragment2, z2);
        Fragment fragment3 = fragmentContainerTransition.lastIn;
        Fragment fragment4 = fragmentContainerTransition.firstOut;
        if (fragment3 != null) {
            fragment3.requireView().setVisibility(0);
        }
        Object obj = null;
        if (fragment3 != null && fragment4 != null) {
            boolean z3 = fragmentContainerTransition.lastInIsPop;
            Object sharedElementTransition = arrayMap.isEmpty() ? null : getSharedElementTransition(chooseImpl, fragment3, fragment4, z3);
            ArrayMap<String, View> captureOutSharedElements = captureOutSharedElements(chooseImpl, arrayMap, sharedElementTransition, fragmentContainerTransition);
            ArrayMap<String, View> captureInSharedElements = captureInSharedElements(chooseImpl, arrayMap, sharedElementTransition, fragmentContainerTransition);
            if (arrayMap.isEmpty()) {
                if (captureOutSharedElements != null) {
                    captureOutSharedElements.clear();
                }
                if (captureInSharedElements != null) {
                    captureInSharedElements.clear();
                }
                sharedElementTransition = null;
            } else {
                addSharedElementsWithMatchingNames(arrayList2, captureOutSharedElements, arrayMap.keySet());
                addSharedElementsWithMatchingNames(arrayList, captureInSharedElements, arrayMap.values());
            }
            if (enterTransition != null || exitTransition != null || sharedElementTransition != null) {
                callSharedElementStartEnd(fragment3, fragment4, z3, captureOutSharedElements, true);
                if (sharedElementTransition != null) {
                    arrayList.add(view);
                    chooseImpl.setSharedElementTargets(sharedElementTransition, view, arrayList2);
                    setOutEpicenter(chooseImpl, sharedElementTransition, exitTransition, captureOutSharedElements, fragmentContainerTransition.firstOutIsPop, fragmentContainerTransition.firstOutTransaction);
                    rect = new Rect();
                    obj = getInEpicenterView(captureInSharedElements, fragmentContainerTransition, enterTransition, z3);
                    if (obj != null) {
                        chooseImpl.setEpicenter(enterTransition, rect);
                    }
                } else {
                    rect = null;
                }
                OneShotPreDrawListener.add(viewGroup, new AnonymousClass5(fragment3, fragment4, z3, captureInSharedElements, obj, chooseImpl, rect));
                obj = sharedElementTransition;
            }
        }
        if (enterTransition == null && obj == null && exitTransition == null) {
            return;
        }
        ArrayList<View> configureEnteringExitingViews = configureEnteringExitingViews(chooseImpl, exitTransition, fragment2, arrayList2, view);
        ArrayList<View> configureEnteringExitingViews2 = configureEnteringExitingViews(chooseImpl, enterTransition, fragment, arrayList, view);
        setViewVisibility(configureEnteringExitingViews2, 4);
        Object mergeTransitions = mergeTransitions(chooseImpl, enterTransition, exitTransition, obj, fragment, z);
        if (fragment2 != null && configureEnteringExitingViews != null && (configureEnteringExitingViews.size() > 0 || arrayList2.size() > 0)) {
            CancellationSignal cancellationSignal = new CancellationSignal();
            callback.onStart(fragment2, cancellationSignal);
            chooseImpl.setListenerForTransitionEnd(fragment2, mergeTransitions, cancellationSignal, new AnonymousClass1(callback, fragment2, cancellationSignal));
        }
        if (mergeTransitions != null) {
            if (fragment2 != null && exitTransition != null && fragment2.mAdded && fragment2.mHidden && fragment2.mHiddenChanged) {
                fragment2.setHideReplaced(true);
                chooseImpl.scheduleHideFragmentView(exitTransition, fragment2.mView, configureEnteringExitingViews);
                OneShotPreDrawListener.add(fragment2.mContainer, new AnonymousClass2(configureEnteringExitingViews));
            }
            ArrayList<String> prepareSetNameOverridesReordered = chooseImpl.prepareSetNameOverridesReordered(arrayList);
            chooseImpl.scheduleRemoveTargets(mergeTransitions, enterTransition, configureEnteringExitingViews2, exitTransition, configureEnteringExitingViews, obj, arrayList);
            chooseImpl.beginDelayedTransition(viewGroup, mergeTransitions);
            chooseImpl.setNameOverridesReordered(viewGroup, arrayList2, arrayList, prepareSetNameOverridesReordered, arrayMap);
            setViewVisibility(configureEnteringExitingViews2, 0);
            chooseImpl.swapSharedElementTargets(obj, arrayList2, arrayList);
        }
    }

    public static FragmentContainerTransition ensureContainer(FragmentContainerTransition fragmentContainerTransition, SparseArray<FragmentContainerTransition> sparseArray, int i) {
        if (fragmentContainerTransition != null) {
            return fragmentContainerTransition;
        }
        FragmentContainerTransition fragmentContainerTransition2 = new FragmentContainerTransition();
        sparseArray.put(i, fragmentContainerTransition2);
        return fragmentContainerTransition2;
    }

    public static String findKeyForValue(ArrayMap<String, String> arrayMap, String str) {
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

    public static Object getEnterTransition(FragmentTransitionImpl fragmentTransitionImpl, Fragment fragment, boolean z) {
        Object enterTransition;
        if (fragment == null) {
            return null;
        }
        if (z) {
            enterTransition = fragment.getReenterTransition();
        } else {
            enterTransition = fragment.getEnterTransition();
        }
        return fragmentTransitionImpl.cloneTransition(enterTransition);
    }

    public static Object getExitTransition(FragmentTransitionImpl fragmentTransitionImpl, Fragment fragment, boolean z) {
        Object exitTransition;
        if (fragment == null) {
            return null;
        }
        if (z) {
            exitTransition = fragment.getReturnTransition();
        } else {
            exitTransition = fragment.getExitTransition();
        }
        return fragmentTransitionImpl.cloneTransition(exitTransition);
    }

    public static View getInEpicenterView(ArrayMap<String, View> arrayMap, FragmentContainerTransition fragmentContainerTransition, Object obj, boolean z) {
        ArrayList<String> arrayList;
        String str;
        BackStackRecord backStackRecord = fragmentContainerTransition.lastInTransaction;
        if (obj != null && arrayMap != null && (arrayList = backStackRecord.mSharedElementSourceNames) != null && !arrayList.isEmpty()) {
            if (z) {
                str = arrayList.get(0);
            } else {
                str = backStackRecord.mSharedElementTargetNames.get(0);
            }
            return arrayMap.get(str);
        }
        return null;
    }

    public static Object getSharedElementTransition(FragmentTransitionImpl fragmentTransitionImpl, Fragment fragment, Fragment fragment2, boolean z) {
        Object sharedElementEnterTransition;
        if (fragment != null && fragment2 != null) {
            if (z) {
                sharedElementEnterTransition = fragment2.getSharedElementReturnTransition();
            } else {
                sharedElementEnterTransition = fragment.getSharedElementEnterTransition();
            }
            return fragmentTransitionImpl.wrapTransitionInSet(fragmentTransitionImpl.cloneTransition(sharedElementEnterTransition));
        }
        return null;
    }

    public static Object mergeTransitions(FragmentTransitionImpl fragmentTransitionImpl, Object obj, Object obj2, Object obj3, Fragment fragment, boolean z) {
        boolean z2;
        if (obj == null || obj2 == null || fragment == null) {
            z2 = true;
        } else if (z) {
            z2 = fragment.getAllowReturnTransitionOverlap();
        } else {
            z2 = fragment.getAllowEnterTransitionOverlap();
        }
        if (z2) {
            return fragmentTransitionImpl.mergeTransitionsTogether(obj2, obj, obj3);
        }
        return fragmentTransitionImpl.mergeTransitionsInSequence(obj2, obj, obj3);
    }

    public static void replaceHide(FragmentTransitionImpl fragmentTransitionImpl, Object obj, Fragment fragment, ArrayList<View> arrayList) {
        if (fragment != null && obj != null && fragment.mAdded && fragment.mHidden && fragment.mHiddenChanged) {
            fragment.setHideReplaced(true);
            fragmentTransitionImpl.scheduleHideFragmentView(obj, fragment.mView, arrayList);
            OneShotPreDrawListener.add(fragment.mContainer, new AnonymousClass2(arrayList));
        }
    }

    public static void retainValues(@NonNull ArrayMap<String, String> arrayMap, @NonNull ArrayMap<String, View> arrayMap2) {
        for (int size = arrayMap.size() - 1; size >= 0; size--) {
            if (!arrayMap2.containsKey((String) arrayMap.mArray[(size << 1) + 1])) {
                arrayMap.removeAt(size);
            }
        }
    }

    public static void scheduleTargetChange(FragmentTransitionImpl fragmentTransitionImpl, ViewGroup viewGroup, Fragment fragment, View view, ArrayList<View> arrayList, Object obj, ArrayList<View> arrayList2, Object obj2, ArrayList<View> arrayList3) {
        OneShotPreDrawListener.add(viewGroup, new AnonymousClass4(obj, fragmentTransitionImpl, view, fragment, arrayList, arrayList2, arrayList3, obj2));
    }

    public static void setOutEpicenter(FragmentTransitionImpl fragmentTransitionImpl, Object obj, Object obj2, ArrayMap<String, View> arrayMap, boolean z, BackStackRecord backStackRecord) {
        String str;
        ArrayList<String> arrayList = backStackRecord.mSharedElementSourceNames;
        if (arrayList == null || arrayList.isEmpty()) {
            return;
        }
        if (z) {
            str = backStackRecord.mSharedElementTargetNames.get(0);
        } else {
            str = arrayList.get(0);
        }
        View view = arrayMap.get(str);
        fragmentTransitionImpl.setEpicenter(obj, view);
        if (obj2 != null) {
            fragmentTransitionImpl.setEpicenter(obj2, view);
        }
    }

    public static void setViewVisibility(ArrayList<View> arrayList, int i) {
        if (arrayList == null) {
            return;
        }
        for (int size = arrayList.size() - 1; size >= 0; size--) {
            arrayList.get(size).setVisibility(i);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r30v4, types: [android.view.View] */
    public static void startTransitions(@NonNull Context context, @NonNull FragmentContainer fragmentContainer, ArrayList<BackStackRecord> arrayList, ArrayList<Boolean> arrayList2, int i, int i2, boolean z, Callback callback) {
        ViewGroup viewGroup;
        Rect rect;
        ArrayList<String> arrayList3;
        ArrayList<String> arrayList4;
        SparseArray sparseArray = new SparseArray();
        for (int i3 = i; i3 < i2; i3++) {
            BackStackRecord backStackRecord = arrayList.get(i3);
            if (arrayList2.get(i3).booleanValue()) {
                if (backStackRecord.mManager.mContainer.onHasView()) {
                    ArrayList<FragmentTransaction.Op> arrayList5 = backStackRecord.mOps;
                    for (int size = arrayList5.size() - 1; size >= 0; size--) {
                        addToFirstInLastOut(backStackRecord, arrayList5.get(size), sparseArray, true, z);
                    }
                }
            } else {
                ArrayList<FragmentTransaction.Op> arrayList6 = backStackRecord.mOps;
                int size2 = arrayList6.size();
                for (int i4 = 0; i4 < size2; i4++) {
                    addToFirstInLastOut(backStackRecord, arrayList6.get(i4), sparseArray, false, z);
                }
            }
        }
        if (sparseArray.size() != 0) {
            View view = new View(context);
            int size3 = sparseArray.size();
            for (int i5 = 0; i5 < size3; i5++) {
                int keyAt = sparseArray.keyAt(i5);
                ArrayMap arrayMap = new ArrayMap();
                for (int i6 = i2 - 1; i6 >= i; i6--) {
                    BackStackRecord backStackRecord2 = arrayList.get(i6);
                    if (backStackRecord2.interactsWith(keyAt)) {
                        boolean booleanValue = arrayList2.get(i6).booleanValue();
                        if (backStackRecord2.mSharedElementSourceNames != null) {
                            int size4 = backStackRecord2.mSharedElementSourceNames.size();
                            if (booleanValue) {
                                arrayList4 = backStackRecord2.mSharedElementSourceNames;
                                arrayList3 = backStackRecord2.mSharedElementTargetNames;
                            } else {
                                arrayList3 = backStackRecord2.mSharedElementSourceNames;
                                arrayList4 = backStackRecord2.mSharedElementTargetNames;
                            }
                            for (int i7 = 0; i7 < size4; i7++) {
                                String str = arrayList3.get(i7);
                                String str2 = arrayList4.get(i7);
                                String str3 = (String) arrayMap.remove(str2);
                                if (str3 == null) {
                                    arrayMap.put(str, str2);
                                } else {
                                    arrayMap.put(str, str3);
                                }
                            }
                        }
                    }
                }
                FragmentContainerTransition fragmentContainerTransition = (FragmentContainerTransition) sparseArray.valueAt(i5);
                if (fragmentContainer.onHasView() && (viewGroup = (ViewGroup) fragmentContainer.onFindViewById(keyAt)) != null) {
                    if (z) {
                        Fragment fragment = fragmentContainerTransition.lastIn;
                        Fragment fragment2 = fragmentContainerTransition.firstOut;
                        FragmentTransitionImpl chooseImpl = chooseImpl(fragment2, fragment);
                        if (chooseImpl != null) {
                            boolean z2 = fragmentContainerTransition.lastInIsPop;
                            boolean z3 = fragmentContainerTransition.firstOutIsPop;
                            ArrayList<View> arrayList7 = new ArrayList<>();
                            ArrayList<View> arrayList8 = new ArrayList<>();
                            Object enterTransition = getEnterTransition(chooseImpl, fragment, z2);
                            Object exitTransition = getExitTransition(chooseImpl, fragment2, z3);
                            Fragment fragment3 = fragmentContainerTransition.lastIn;
                            Fragment fragment4 = fragmentContainerTransition.firstOut;
                            if (fragment3 != null) {
                                fragment3.requireView().setVisibility(0);
                            }
                            Object obj = null;
                            if (fragment3 != null && fragment4 != null) {
                                boolean z4 = fragmentContainerTransition.lastInIsPop;
                                Object sharedElementTransition = arrayMap.isEmpty() ? null : getSharedElementTransition(chooseImpl, fragment3, fragment4, z4);
                                ArrayMap<String, View> captureOutSharedElements = captureOutSharedElements(chooseImpl, arrayMap, sharedElementTransition, fragmentContainerTransition);
                                ArrayMap<String, View> captureInSharedElements = captureInSharedElements(chooseImpl, arrayMap, sharedElementTransition, fragmentContainerTransition);
                                if (arrayMap.isEmpty()) {
                                    if (captureOutSharedElements != null) {
                                        captureOutSharedElements.clear();
                                    }
                                    if (captureInSharedElements != null) {
                                        captureInSharedElements.clear();
                                    }
                                    sharedElementTransition = null;
                                } else {
                                    addSharedElementsWithMatchingNames(arrayList8, captureOutSharedElements, arrayMap.keySet());
                                    addSharedElementsWithMatchingNames(arrayList7, captureInSharedElements, arrayMap.values());
                                }
                                if (enterTransition != null || exitTransition != null || sharedElementTransition != null) {
                                    callSharedElementStartEnd(fragment3, fragment4, z4, captureOutSharedElements, true);
                                    if (sharedElementTransition != null) {
                                        arrayList7.add(view);
                                        chooseImpl.setSharedElementTargets(sharedElementTransition, view, arrayList8);
                                        setOutEpicenter(chooseImpl, sharedElementTransition, exitTransition, captureOutSharedElements, fragmentContainerTransition.firstOutIsPop, fragmentContainerTransition.firstOutTransaction);
                                        rect = new Rect();
                                        obj = getInEpicenterView(captureInSharedElements, fragmentContainerTransition, enterTransition, z4);
                                        if (obj != null) {
                                            chooseImpl.setEpicenter(enterTransition, rect);
                                        }
                                    } else {
                                        rect = null;
                                    }
                                    OneShotPreDrawListener.add(viewGroup, new AnonymousClass5(fragment3, fragment4, z4, captureInSharedElements, obj, chooseImpl, rect));
                                    obj = sharedElementTransition;
                                }
                            }
                            if (enterTransition != null || obj != null || exitTransition != null) {
                                ArrayList<View> configureEnteringExitingViews = configureEnteringExitingViews(chooseImpl, exitTransition, fragment2, arrayList8, view);
                                ArrayList<View> configureEnteringExitingViews2 = configureEnteringExitingViews(chooseImpl, enterTransition, fragment, arrayList7, view);
                                setViewVisibility(configureEnteringExitingViews2, 4);
                                Object mergeTransitions = mergeTransitions(chooseImpl, enterTransition, exitTransition, obj, fragment, z2);
                                if (fragment2 != null && configureEnteringExitingViews != null && (configureEnteringExitingViews.size() > 0 || arrayList8.size() > 0)) {
                                    CancellationSignal cancellationSignal = new CancellationSignal();
                                    callback.onStart(fragment2, cancellationSignal);
                                    chooseImpl.setListenerForTransitionEnd(fragment2, mergeTransitions, cancellationSignal, new AnonymousClass1(callback, fragment2, cancellationSignal));
                                }
                                if (mergeTransitions != null) {
                                    if (fragment2 != null && exitTransition != null && fragment2.mAdded && fragment2.mHidden && fragment2.mHiddenChanged) {
                                        fragment2.setHideReplaced(true);
                                        chooseImpl.scheduleHideFragmentView(exitTransition, fragment2.mView, configureEnteringExitingViews);
                                        OneShotPreDrawListener.add(fragment2.mContainer, new AnonymousClass2(configureEnteringExitingViews));
                                    }
                                    ArrayList<String> prepareSetNameOverridesReordered = chooseImpl.prepareSetNameOverridesReordered(arrayList7);
                                    chooseImpl.scheduleRemoveTargets(mergeTransitions, enterTransition, configureEnteringExitingViews2, exitTransition, configureEnteringExitingViews, obj, arrayList7);
                                    chooseImpl.beginDelayedTransition(viewGroup, mergeTransitions);
                                    chooseImpl.setNameOverridesReordered(viewGroup, arrayList8, arrayList7, prepareSetNameOverridesReordered, arrayMap);
                                    setViewVisibility(configureEnteringExitingViews2, 0);
                                    chooseImpl.swapSharedElementTargets(obj, arrayList8, arrayList7);
                                }
                            }
                        }
                    } else {
                        Fragment fragment5 = fragmentContainerTransition.lastIn;
                        Fragment fragment6 = fragmentContainerTransition.firstOut;
                        FragmentTransitionImpl chooseImpl2 = chooseImpl(fragment6, fragment5);
                        if (chooseImpl2 != null) {
                            boolean z5 = fragmentContainerTransition.lastInIsPop;
                            boolean z6 = fragmentContainerTransition.firstOutIsPop;
                            Object enterTransition2 = getEnterTransition(chooseImpl2, fragment5, z5);
                            Object exitTransition2 = getExitTransition(chooseImpl2, fragment6, z6);
                            ArrayList<View> arrayList9 = new ArrayList<>();
                            ArrayList<View> arrayList10 = new ArrayList<>();
                            Fragment fragment7 = fragmentContainerTransition.lastIn;
                            Fragment fragment8 = fragmentContainerTransition.firstOut;
                            Rect rect2 = null;
                            if (fragment7 != null && fragment8 != null) {
                                boolean z7 = fragmentContainerTransition.lastInIsPop;
                                Object sharedElementTransition2 = arrayMap.isEmpty() ? null : getSharedElementTransition(chooseImpl2, fragment7, fragment8, z7);
                                ArrayMap<String, View> captureOutSharedElements2 = captureOutSharedElements(chooseImpl2, arrayMap, sharedElementTransition2, fragmentContainerTransition);
                                if (arrayMap.isEmpty()) {
                                    sharedElementTransition2 = null;
                                } else {
                                    arrayList9.addAll(captureOutSharedElements2.values());
                                }
                                if (enterTransition2 != null || exitTransition2 != null || sharedElementTransition2 != null) {
                                    callSharedElementStartEnd(fragment7, fragment8, z7, captureOutSharedElements2, true);
                                    if (sharedElementTransition2 != null) {
                                        rect2 = new Rect();
                                        chooseImpl2.setSharedElementTargets(sharedElementTransition2, view, arrayList9);
                                        setOutEpicenter(chooseImpl2, sharedElementTransition2, exitTransition2, captureOutSharedElements2, fragmentContainerTransition.firstOutIsPop, fragmentContainerTransition.firstOutTransaction);
                                        if (enterTransition2 != null) {
                                            chooseImpl2.setEpicenter(enterTransition2, rect2);
                                        }
                                    }
                                    OneShotPreDrawListener.add(viewGroup, new AnonymousClass6(chooseImpl2, arrayMap, sharedElementTransition2, fragmentContainerTransition, arrayList10, view, fragment7, fragment8, z7, arrayList9, enterTransition2, rect2));
                                    rect2 = sharedElementTransition2;
                                }
                            }
                            if (enterTransition2 != null || rect2 != null || exitTransition2 != null) {
                                ArrayList<View> configureEnteringExitingViews3 = configureEnteringExitingViews(chooseImpl2, exitTransition2, fragment6, arrayList9, view);
                                if (configureEnteringExitingViews3 == null || configureEnteringExitingViews3.isEmpty()) {
                                    exitTransition2 = null;
                                }
                                chooseImpl2.addTarget(enterTransition2, view);
                                Object mergeTransitions2 = mergeTransitions(chooseImpl2, enterTransition2, exitTransition2, rect2, fragment5, fragmentContainerTransition.lastInIsPop);
                                if (fragment6 != null && configureEnteringExitingViews3 != null && (configureEnteringExitingViews3.size() > 0 || arrayList9.size() > 0)) {
                                    CancellationSignal cancellationSignal2 = new CancellationSignal();
                                    callback.onStart(fragment6, cancellationSignal2);
                                    chooseImpl2.setListenerForTransitionEnd(fragment6, mergeTransitions2, cancellationSignal2, new AnonymousClass3(callback, fragment6, cancellationSignal2));
                                }
                                if (mergeTransitions2 != null) {
                                    ArrayList<View> arrayList11 = new ArrayList<>();
                                    chooseImpl2.scheduleRemoveTargets(mergeTransitions2, enterTransition2, arrayList11, exitTransition2, configureEnteringExitingViews3, rect2, arrayList10);
                                    OneShotPreDrawListener.add(viewGroup, new AnonymousClass4(enterTransition2, chooseImpl2, view, fragment5, arrayList10, arrayList11, configureEnteringExitingViews3, exitTransition2));
                                    OneShotPreDrawListener.add(viewGroup, chooseImpl2.new AnonymousClass2(arrayList10, arrayMap));
                                    chooseImpl2.beginDelayedTransition(viewGroup, mergeTransitions2);
                                    OneShotPreDrawListener.add(viewGroup, chooseImpl2.new AnonymousClass3(arrayList10, arrayMap));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
