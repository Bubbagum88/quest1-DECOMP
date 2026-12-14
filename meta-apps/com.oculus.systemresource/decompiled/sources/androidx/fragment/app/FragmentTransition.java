package androidx.fragment.app;

import android.content.Context;
import android.graphics.Rect;
import android.os.Build;
import android.util.SparseArray;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.collection.ArrayMap;
import androidx.core.os.CancellationSignal;
import androidx.core.view.OneShotPreDrawListener;
import androidx.core.view.ViewCompat;
import androidx.fragment.app.FragmentTransaction;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
final class FragmentTransition {
    private static final int[] INVERSE_OPS = {0, 3, 0, 1, 5, 4, 7, 6, 9, 8, 10};
    static final FragmentTransitionImpl PLATFORM_IMPL;
    static final FragmentTransitionImpl SUPPORT_IMPL;

    interface Callback {
        void onComplete(@NonNull Fragment fragment, @NonNull CancellationSignal cancellationSignal);

        void onStart(@NonNull Fragment fragment, @NonNull CancellationSignal cancellationSignal);
    }

    static void callSharedElementStartEnd$202d7ae4$2211f5f0() {
    }

    static {
        PLATFORM_IMPL = Build.VERSION.SDK_INT >= 21 ? new FragmentTransitionCompat21() : null;
        SUPPORT_IMPL = resolveSupportImpl();
    }

    private static FragmentTransitionImpl resolveSupportImpl() {
        try {
            return (FragmentTransitionImpl) Class.forName("androidx.transition.FragmentTransitionSupport").getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
        } catch (Exception unused) {
            return null;
        }
    }

    static void startTransitions(@NonNull Context context, @NonNull FragmentContainer fragmentContainer, ArrayList<BackStackRecord> arrayList, ArrayList<Boolean> arrayList2, int i, int i2, boolean z, final Callback callback) {
        SparseArray sparseArray;
        int i3;
        int i4;
        ViewGroup viewGroup;
        int i5;
        int i6;
        Fragment fragment;
        ArrayMap<String, String> arrayMap;
        Fragment fragment2;
        ViewGroup viewGroup2;
        ArrayList<View> arrayList3;
        final ArrayList<View> arrayList4;
        Object obj;
        Object obj2;
        Object obj3;
        ViewGroup viewGroup3;
        Rect rect;
        ArrayMap<String, String> arrayMap2;
        Object obj4;
        final ArrayList<View> configureEnteringExitingViews;
        final View view;
        final Rect rect2;
        ArrayList<BackStackRecord> arrayList5 = arrayList;
        ArrayList<Boolean> arrayList6 = arrayList2;
        int i7 = i2;
        boolean z2 = z;
        Callback callback2 = callback;
        SparseArray sparseArray2 = new SparseArray();
        for (int i8 = i; i8 < i7; i8++) {
            BackStackRecord backStackRecord = arrayList5.get(i8);
            if (arrayList6.get(i8).booleanValue()) {
                calculatePopFragments(backStackRecord, sparseArray2, z2);
            } else {
                calculateFragments(backStackRecord, sparseArray2, z2);
            }
        }
        if (sparseArray2.size() != 0) {
            final View view2 = new View(context);
            int i9 = 0;
            for (int size = sparseArray2.size(); i9 < size; size = i4) {
                int keyAt = sparseArray2.keyAt(i9);
                final ArrayMap<String, String> calculateNameOverrides = calculateNameOverrides(keyAt, arrayList5, arrayList6, i, i7);
                final FragmentContainerTransition fragmentContainerTransition = (FragmentContainerTransition) sparseArray2.valueAt(i9);
                if (!fragmentContainer.onHasView() || (viewGroup = (ViewGroup) fragmentContainer.onFindViewById(keyAt)) == null) {
                    sparseArray = sparseArray2;
                    i3 = i9;
                    i4 = size;
                } else {
                    if (z2) {
                        Fragment fragment3 = fragmentContainerTransition.lastIn;
                        final Fragment fragment4 = fragmentContainerTransition.firstOut;
                        FragmentTransitionImpl chooseImpl = chooseImpl(fragment4, fragment3);
                        if (chooseImpl != null) {
                            boolean z3 = fragmentContainerTransition.lastInIsPop;
                            boolean z4 = fragmentContainerTransition.firstOutIsPop;
                            ArrayList<View> arrayList7 = new ArrayList<>();
                            sparseArray = sparseArray2;
                            ArrayList<View> arrayList8 = new ArrayList<>();
                            Object enterTransition = getEnterTransition(chooseImpl, fragment3, z3);
                            Object exitTransition = getExitTransition(chooseImpl, fragment4, z4);
                            Fragment fragment5 = fragmentContainerTransition.lastIn;
                            Fragment fragment6 = fragmentContainerTransition.firstOut;
                            i5 = i9;
                            if (fragment5 != null) {
                                i6 = size;
                                fragment5.requireView().setVisibility(0);
                            } else {
                                i6 = size;
                            }
                            if (fragment5 != null && fragment6 != null) {
                                boolean z5 = fragmentContainerTransition.lastInIsPop;
                                Object sharedElementTransition = calculateNameOverrides.isEmpty() ? null : getSharedElementTransition(chooseImpl, fragment5, fragment6, z5);
                                ArrayMap<String, View> captureOutSharedElements = captureOutSharedElements(chooseImpl, calculateNameOverrides, sharedElementTransition, fragmentContainerTransition);
                                ArrayMap<String, View> captureInSharedElements = captureInSharedElements(chooseImpl, calculateNameOverrides, sharedElementTransition, fragmentContainerTransition);
                                if (calculateNameOverrides.isEmpty()) {
                                    if (captureOutSharedElements != null) {
                                        captureOutSharedElements.clear();
                                    }
                                    if (captureInSharedElements != null) {
                                        captureInSharedElements.clear();
                                    }
                                    obj4 = null;
                                } else {
                                    addSharedElementsWithMatchingNames(arrayList8, captureOutSharedElements, calculateNameOverrides.keySet());
                                    addSharedElementsWithMatchingNames(arrayList7, captureInSharedElements, calculateNameOverrides.values());
                                    obj4 = sharedElementTransition;
                                }
                                if (enterTransition != null || exitTransition != null || obj4 != null) {
                                    if (obj4 != null) {
                                        arrayList7.add(view2);
                                        chooseImpl.setSharedElementTargets(obj4, view2, arrayList8);
                                        arrayMap2 = calculateNameOverrides;
                                        setOutEpicenter(chooseImpl, obj4, exitTransition, captureOutSharedElements, fragmentContainerTransition.firstOutIsPop, fragmentContainerTransition.firstOutTransaction);
                                        Rect rect3 = new Rect();
                                        View inEpicenterView = getInEpicenterView(captureInSharedElements, fragmentContainerTransition, enterTransition, z5);
                                        if (inEpicenterView != null) {
                                            chooseImpl.setEpicenter(enterTransition, rect3);
                                        }
                                        rect2 = rect3;
                                        view = inEpicenterView;
                                    } else {
                                        arrayMap2 = calculateNameOverrides;
                                        view = null;
                                        rect2 = null;
                                    }
                                    OneShotPreDrawListener.add(viewGroup, new Runnable() { // from class: androidx.fragment.app.FragmentTransition.5
                                        @Override // java.lang.Runnable
                                        public final void run() {
                                            FragmentTransition.callSharedElementStartEnd$202d7ae4$2211f5f0();
                                            View view3 = view;
                                            if (view3 != null) {
                                                FragmentTransitionImpl.getBoundsOnScreen(view3, rect2);
                                            }
                                        }
                                    });
                                    if (enterTransition == null || obj4 != null || exitTransition != null) {
                                        configureEnteringExitingViews = configureEnteringExitingViews(chooseImpl, exitTransition, fragment4, arrayList8, view2);
                                        ArrayList<View> configureEnteringExitingViews2 = configureEnteringExitingViews(chooseImpl, enterTransition, fragment3, arrayList7, view2);
                                        setViewVisibility(configureEnteringExitingViews2, 4);
                                        Object mergeTransitionsTogether = chooseImpl.mergeTransitionsTogether(exitTransition, enterTransition, obj4);
                                        if (fragment4 == null && configureEnteringExitingViews != null && (configureEnteringExitingViews.size() > 0 || arrayList8.size() > 0)) {
                                            final CancellationSignal cancellationSignal = new CancellationSignal();
                                            callback.onStart(fragment4, cancellationSignal);
                                            chooseImpl.setListenerForTransitionEnd$6bc877aa(mergeTransitionsTogether, new Runnable() { // from class: androidx.fragment.app.FragmentTransition.1
                                                @Override // java.lang.Runnable
                                                public final void run() {
                                                    Callback.this.onComplete(fragment4, cancellationSignal);
                                                }
                                            });
                                        }
                                        if (fragment4 != null && exitTransition != null && fragment4.mAdded && fragment4.mHidden && fragment4.mHiddenChanged) {
                                            fragment4.setHideReplaced(true);
                                            chooseImpl.scheduleHideFragmentView(exitTransition, fragment4.mView, configureEnteringExitingViews);
                                            OneShotPreDrawListener.add(fragment4.mContainer, new Runnable() { // from class: androidx.fragment.app.FragmentTransition.2
                                                @Override // java.lang.Runnable
                                                public final void run() {
                                                    FragmentTransition.setViewVisibility(configureEnteringExitingViews, 4);
                                                }
                                            });
                                        }
                                        ArrayList<String> prepareSetNameOverridesReordered = FragmentTransitionImpl.prepareSetNameOverridesReordered(arrayList7);
                                        chooseImpl.scheduleRemoveTargets(mergeTransitionsTogether, enterTransition, configureEnteringExitingViews2, exitTransition, configureEnteringExitingViews, obj4, arrayList7);
                                        chooseImpl.beginDelayedTransition(viewGroup, mergeTransitionsTogether);
                                        FragmentTransitionImpl.setNameOverridesReordered(viewGroup, arrayList8, arrayList7, prepareSetNameOverridesReordered, arrayMap2);
                                        setViewVisibility(configureEnteringExitingViews2, 0);
                                        chooseImpl.swapSharedElementTargets(obj4, arrayList8, arrayList7);
                                    }
                                }
                            }
                            arrayMap2 = calculateNameOverrides;
                            obj4 = null;
                            if (enterTransition == null) {
                            }
                            configureEnteringExitingViews = configureEnteringExitingViews(chooseImpl, exitTransition, fragment4, arrayList8, view2);
                            ArrayList<View> configureEnteringExitingViews22 = configureEnteringExitingViews(chooseImpl, enterTransition, fragment3, arrayList7, view2);
                            setViewVisibility(configureEnteringExitingViews22, 4);
                            Object mergeTransitionsTogether2 = chooseImpl.mergeTransitionsTogether(exitTransition, enterTransition, obj4);
                            if (fragment4 == null) {
                            }
                            if (fragment4 != null) {
                                fragment4.setHideReplaced(true);
                                chooseImpl.scheduleHideFragmentView(exitTransition, fragment4.mView, configureEnteringExitingViews);
                                OneShotPreDrawListener.add(fragment4.mContainer, new Runnable() { // from class: androidx.fragment.app.FragmentTransition.2
                                    @Override // java.lang.Runnable
                                    public final void run() {
                                        FragmentTransition.setViewVisibility(configureEnteringExitingViews, 4);
                                    }
                                });
                            }
                            ArrayList<String> prepareSetNameOverridesReordered2 = FragmentTransitionImpl.prepareSetNameOverridesReordered(arrayList7);
                            chooseImpl.scheduleRemoveTargets(mergeTransitionsTogether2, enterTransition, configureEnteringExitingViews22, exitTransition, configureEnteringExitingViews, obj4, arrayList7);
                            chooseImpl.beginDelayedTransition(viewGroup, mergeTransitionsTogether2);
                            FragmentTransitionImpl.setNameOverridesReordered(viewGroup, arrayList8, arrayList7, prepareSetNameOverridesReordered2, arrayMap2);
                            setViewVisibility(configureEnteringExitingViews22, 0);
                            chooseImpl.swapSharedElementTargets(obj4, arrayList8, arrayList7);
                        } else {
                            sparseArray = sparseArray2;
                            i5 = i9;
                            i6 = size;
                        }
                    } else {
                        sparseArray = sparseArray2;
                        i5 = i9;
                        i6 = size;
                        Fragment fragment7 = fragmentContainerTransition.lastIn;
                        Fragment fragment8 = fragmentContainerTransition.firstOut;
                        final FragmentTransitionImpl chooseImpl2 = chooseImpl(fragment8, fragment7);
                        if (chooseImpl2 != null) {
                            boolean z6 = fragmentContainerTransition.lastInIsPop;
                            boolean z7 = fragmentContainerTransition.firstOutIsPop;
                            final Object enterTransition2 = getEnterTransition(chooseImpl2, fragment7, z6);
                            Object exitTransition2 = getExitTransition(chooseImpl2, fragment8, z7);
                            ArrayList<View> arrayList9 = new ArrayList<>();
                            final ArrayList<View> arrayList10 = new ArrayList<>();
                            Fragment fragment9 = fragmentContainerTransition.lastIn;
                            Fragment fragment10 = fragmentContainerTransition.firstOut;
                            if (fragment9 == null || fragment10 == null) {
                                fragment = fragment7;
                                arrayMap = calculateNameOverrides;
                                fragment2 = fragment8;
                                viewGroup2 = viewGroup;
                                arrayList3 = arrayList10;
                                arrayList4 = arrayList9;
                                obj = exitTransition2;
                                i3 = i5;
                                i4 = i6;
                                obj2 = null;
                            } else {
                                final boolean z8 = fragmentContainerTransition.lastInIsPop;
                                Object sharedElementTransition2 = calculateNameOverrides.isEmpty() ? null : getSharedElementTransition(chooseImpl2, fragment9, fragment10, z8);
                                ArrayMap<String, View> captureOutSharedElements2 = captureOutSharedElements(chooseImpl2, calculateNameOverrides, sharedElementTransition2, fragmentContainerTransition);
                                if (calculateNameOverrides.isEmpty()) {
                                    obj3 = null;
                                } else {
                                    arrayList9.addAll(captureOutSharedElements2.values());
                                    obj3 = sharedElementTransition2;
                                }
                                if (enterTransition2 == null && exitTransition2 == null && obj3 == null) {
                                    fragment = fragment7;
                                    arrayMap = calculateNameOverrides;
                                    fragment2 = fragment8;
                                    viewGroup2 = viewGroup;
                                    arrayList3 = arrayList10;
                                    arrayList4 = arrayList9;
                                    obj = exitTransition2;
                                    i3 = i5;
                                    i4 = i6;
                                    obj2 = null;
                                } else {
                                    if (obj3 != null) {
                                        Rect rect4 = new Rect();
                                        chooseImpl2.setSharedElementTargets(obj3, view2, arrayList9);
                                        viewGroup3 = viewGroup;
                                        setOutEpicenter(chooseImpl2, obj3, exitTransition2, captureOutSharedElements2, fragmentContainerTransition.firstOutIsPop, fragmentContainerTransition.firstOutTransaction);
                                        if (enterTransition2 != null) {
                                            chooseImpl2.setEpicenter(enterTransition2, rect4);
                                        }
                                        rect = rect4;
                                    } else {
                                        viewGroup3 = viewGroup;
                                        rect = null;
                                    }
                                    fragment = fragment7;
                                    fragment2 = fragment8;
                                    viewGroup2 = viewGroup3;
                                    final Object obj5 = obj3;
                                    arrayList3 = arrayList10;
                                    arrayList4 = arrayList9;
                                    i3 = i5;
                                    arrayMap = calculateNameOverrides;
                                    obj = exitTransition2;
                                    i4 = i6;
                                    final Rect rect5 = rect;
                                    OneShotPreDrawListener.add(viewGroup2, new Runnable() { // from class: androidx.fragment.app.FragmentTransition.6
                                        @Override // java.lang.Runnable
                                        public final void run() {
                                            ArrayMap<String, View> captureInSharedElements2 = FragmentTransition.captureInSharedElements(FragmentTransitionImpl.this, calculateNameOverrides, obj5, fragmentContainerTransition);
                                            if (captureInSharedElements2 != null) {
                                                arrayList10.addAll(captureInSharedElements2.values());
                                                arrayList10.add(view2);
                                            }
                                            FragmentTransition.callSharedElementStartEnd$202d7ae4$2211f5f0();
                                            Object obj6 = obj5;
                                            if (obj6 != null) {
                                                FragmentTransitionImpl.this.swapSharedElementTargets(obj6, arrayList4, arrayList10);
                                                View inEpicenterView2 = FragmentTransition.getInEpicenterView(captureInSharedElements2, fragmentContainerTransition, enterTransition2, z8);
                                                if (inEpicenterView2 != null) {
                                                    FragmentTransitionImpl.getBoundsOnScreen(inEpicenterView2, rect5);
                                                }
                                            }
                                        }
                                    });
                                    obj2 = obj5;
                                }
                            }
                            if (enterTransition2 != null || obj2 != null || obj != null) {
                                final Fragment fragment11 = fragment2;
                                ArrayList<View> arrayList11 = arrayList4;
                                final ArrayList<View> configureEnteringExitingViews3 = configureEnteringExitingViews(chooseImpl2, obj, fragment11, arrayList11, view2);
                                if (configureEnteringExitingViews3 == null || configureEnteringExitingViews3.isEmpty()) {
                                    obj = null;
                                }
                                chooseImpl2.addTarget(enterTransition2, view2);
                                Object mergeTransitionsTogether3 = chooseImpl2.mergeTransitionsTogether(obj, enterTransition2, obj2);
                                if (fragment11 != null && configureEnteringExitingViews3 != null && (configureEnteringExitingViews3.size() > 0 || arrayList11.size() > 0)) {
                                    final CancellationSignal cancellationSignal2 = new CancellationSignal();
                                    callback.onStart(fragment11, cancellationSignal2);
                                    chooseImpl2.setListenerForTransitionEnd$6bc877aa(mergeTransitionsTogether3, new Runnable() { // from class: androidx.fragment.app.FragmentTransition.3
                                        @Override // java.lang.Runnable
                                        public final void run() {
                                            Callback.this.onComplete(fragment11, cancellationSignal2);
                                        }
                                    });
                                }
                                final ArrayList<View> arrayList12 = new ArrayList<>();
                                chooseImpl2.scheduleRemoveTargets(mergeTransitionsTogether3, enterTransition2, arrayList12, obj, configureEnteringExitingViews3, obj2, arrayList3);
                                final Fragment fragment12 = fragment;
                                final ArrayList<View> arrayList13 = arrayList3;
                                final Object obj6 = obj;
                                OneShotPreDrawListener.add(viewGroup2, new Runnable() { // from class: androidx.fragment.app.FragmentTransition.4
                                    @Override // java.lang.Runnable
                                    public final void run() {
                                        Object obj7 = enterTransition2;
                                        if (obj7 != null) {
                                            chooseImpl2.removeTarget(obj7, view2);
                                            arrayList12.addAll(FragmentTransition.configureEnteringExitingViews(chooseImpl2, enterTransition2, fragment12, arrayList13, view2));
                                        }
                                        if (configureEnteringExitingViews3 != null) {
                                            if (obj6 != null) {
                                                ArrayList<View> arrayList14 = new ArrayList<>();
                                                arrayList14.add(view2);
                                                chooseImpl2.replaceTargets(obj6, configureEnteringExitingViews3, arrayList14);
                                            }
                                            configureEnteringExitingViews3.clear();
                                            configureEnteringExitingViews3.add(view2);
                                        }
                                    }
                                });
                                ArrayList<View> arrayList14 = arrayList3;
                                ArrayMap<String, String> arrayMap3 = arrayMap;
                                OneShotPreDrawListener.add(viewGroup2, new Runnable() { // from class: androidx.fragment.app.FragmentTransitionImpl.2
                                    private /* synthetic */ Map val$nameOverrides;
                                    private /* synthetic */ ArrayList val$sharedElementsIn;

                                    AnonymousClass2(ArrayList arrayList142, Map arrayMap32) {
                                        r1 = arrayList142;
                                        r2 = arrayMap32;
                                    }

                                    @Override // java.lang.Runnable
                                    public final void run() {
                                        String str;
                                        int size2 = r1.size();
                                        for (int i10 = 0; i10 < size2; i10++) {
                                            View view3 = (View) r1.get(i10);
                                            String transitionName = ViewCompat.getTransitionName(view3);
                                            if (transitionName != null) {
                                                Iterator it = r2.entrySet().iterator();
                                                while (true) {
                                                    if (!it.hasNext()) {
                                                        str = null;
                                                        break;
                                                    }
                                                    Map.Entry entry = (Map.Entry) it.next();
                                                    if (transitionName.equals(entry.getValue())) {
                                                        str = (String) entry.getKey();
                                                        break;
                                                    }
                                                }
                                                ViewCompat.setTransitionName(view3, str);
                                            }
                                        }
                                    }
                                });
                                chooseImpl2.beginDelayedTransition(viewGroup2, mergeTransitionsTogether3);
                                OneShotPreDrawListener.add(viewGroup2, new Runnable() { // from class: androidx.fragment.app.FragmentTransitionImpl.3
                                    private /* synthetic */ Map val$nameOverrides;
                                    private /* synthetic */ ArrayList val$sharedElementsIn;

                                    AnonymousClass3(ArrayList arrayList142, Map arrayMap32) {
                                        r1 = arrayList142;
                                        r2 = arrayMap32;
                                    }

                                    @Override // java.lang.Runnable
                                    public final void run() {
                                        int size2 = r1.size();
                                        for (int i10 = 0; i10 < size2; i10++) {
                                            View view3 = (View) r1.get(i10);
                                            ViewCompat.setTransitionName(view3, (String) r2.get(ViewCompat.getTransitionName(view3)));
                                        }
                                    }
                                });
                            }
                            i9 = i3 + 1;
                            arrayList5 = arrayList;
                            arrayList6 = arrayList2;
                            i7 = i2;
                            z2 = z;
                            callback2 = callback;
                            sparseArray2 = sparseArray;
                        }
                    }
                    i3 = i5;
                    i4 = i6;
                }
                i9 = i3 + 1;
                arrayList5 = arrayList;
                arrayList6 = arrayList2;
                i7 = i2;
                z2 = z;
                callback2 = callback;
                sparseArray2 = sparseArray;
            }
        }
    }

    private static ArrayMap<String, String> calculateNameOverrides(int i, ArrayList<BackStackRecord> arrayList, ArrayList<Boolean> arrayList2, int i2, int i3) {
        boolean z;
        ArrayList<String> arrayList3;
        ArrayList<String> arrayList4;
        ArrayMap<String, String> arrayMap = new ArrayMap<>();
        for (int i4 = i3 - 1; i4 >= i2; i4--) {
            BackStackRecord backStackRecord = arrayList.get(i4);
            int size = backStackRecord.mOps.size();
            int i5 = 0;
            while (true) {
                if (i5 >= size) {
                    z = false;
                    break;
                }
                FragmentTransaction.Op op = backStackRecord.mOps.get(i5);
                int i6 = op.mFragment != null ? op.mFragment.mContainerId : 0;
                if (i6 != 0 && i6 == i) {
                    z = true;
                    break;
                }
                i5++;
            }
            if (z) {
                boolean booleanValue = arrayList2.get(i4).booleanValue();
                if (backStackRecord.mSharedElementSourceNames != null) {
                    int size2 = backStackRecord.mSharedElementSourceNames.size();
                    if (booleanValue) {
                        arrayList3 = backStackRecord.mSharedElementSourceNames;
                        arrayList4 = backStackRecord.mSharedElementTargetNames;
                    } else {
                        ArrayList<String> arrayList5 = backStackRecord.mSharedElementSourceNames;
                        arrayList3 = backStackRecord.mSharedElementTargetNames;
                        arrayList4 = arrayList5;
                    }
                    for (int i7 = 0; i7 < size2; i7++) {
                        String str = arrayList4.get(i7);
                        String str2 = arrayList3.get(i7);
                        String remove = arrayMap.remove(str2);
                        if (remove != null) {
                            arrayMap.put(str, remove);
                        } else {
                            arrayMap.put(str, str2);
                        }
                    }
                }
            }
        }
        return arrayMap;
    }

    private static FragmentTransitionImpl chooseImpl(Fragment fragment, Fragment fragment2) {
        Object reenterTransition;
        ArrayList arrayList = new ArrayList();
        if (fragment != null) {
            Object returnTransition = fragment.getReturnTransition();
            if (returnTransition != null) {
                arrayList.add(returnTransition);
            }
            Object sharedElementReturnTransition = fragment.getSharedElementReturnTransition();
            if (sharedElementReturnTransition != null) {
                arrayList.add(sharedElementReturnTransition);
            }
        }
        if (fragment2 != null && (reenterTransition = fragment2.getReenterTransition()) != null) {
            arrayList.add(reenterTransition);
        }
        if (arrayList.isEmpty()) {
            return null;
        }
        FragmentTransitionImpl fragmentTransitionImpl = PLATFORM_IMPL;
        if (fragmentTransitionImpl != null && canHandleAll(fragmentTransitionImpl, arrayList)) {
            return PLATFORM_IMPL;
        }
        FragmentTransitionImpl fragmentTransitionImpl2 = SUPPORT_IMPL;
        if (fragmentTransitionImpl2 != null && canHandleAll(fragmentTransitionImpl2, arrayList)) {
            return SUPPORT_IMPL;
        }
        if (PLATFORM_IMPL == null && SUPPORT_IMPL == null) {
            return null;
        }
        throw new IllegalArgumentException("Invalid Transition types");
    }

    private static boolean canHandleAll(FragmentTransitionImpl fragmentTransitionImpl, List<Object> list) {
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (!fragmentTransitionImpl.canHandle(list.get(i))) {
                return false;
            }
        }
        return true;
    }

    private static Object getSharedElementTransition(FragmentTransitionImpl fragmentTransitionImpl, Fragment fragment, Fragment fragment2, boolean z) {
        if (fragment == null || fragment2 == null) {
            return null;
        }
        return fragmentTransitionImpl.wrapTransitionInSet(fragmentTransitionImpl.cloneTransition(z ? fragment2.getSharedElementReturnTransition() : null));
    }

    private static Object getEnterTransition(FragmentTransitionImpl fragmentTransitionImpl, Fragment fragment, boolean z) {
        if (fragment == null) {
            return null;
        }
        return fragmentTransitionImpl.cloneTransition(z ? fragment.getReenterTransition() : null);
    }

    private static Object getExitTransition(FragmentTransitionImpl fragmentTransitionImpl, Fragment fragment, boolean z) {
        if (fragment == null) {
            return null;
        }
        return fragmentTransitionImpl.cloneTransition(z ? fragment.getReturnTransition() : null);
    }

    private static void addSharedElementsWithMatchingNames(ArrayList<View> arrayList, ArrayMap<String, View> arrayMap, Collection<String> collection) {
        for (int size = arrayMap.size() - 1; size >= 0; size--) {
            View valueAt = arrayMap.valueAt(size);
            if (collection.contains(ViewCompat.getTransitionName(valueAt))) {
                arrayList.add(valueAt);
            }
        }
    }

    private static ArrayMap<String, View> captureOutSharedElements(FragmentTransitionImpl fragmentTransitionImpl, ArrayMap<String, String> arrayMap, Object obj, FragmentContainerTransition fragmentContainerTransition) {
        ArrayList<String> arrayList;
        if (arrayMap.isEmpty() || obj == null) {
            arrayMap.clear();
            return null;
        }
        Fragment fragment = fragmentContainerTransition.firstOut;
        ArrayMap<String, View> arrayMap2 = new ArrayMap<>();
        fragmentTransitionImpl.findNamedViews(arrayMap2, fragment.requireView());
        BackStackRecord backStackRecord = fragmentContainerTransition.firstOutTransaction;
        if (fragmentContainerTransition.firstOutIsPop) {
            arrayList = backStackRecord.mSharedElementTargetNames;
        } else {
            arrayList = backStackRecord.mSharedElementSourceNames;
        }
        if (arrayList != null) {
            arrayMap2.retainAll(arrayList);
        }
        arrayMap.retainAll(arrayMap2.keySet());
        return arrayMap2;
    }

    static ArrayMap<String, View> captureInSharedElements(FragmentTransitionImpl fragmentTransitionImpl, ArrayMap<String, String> arrayMap, Object obj, FragmentContainerTransition fragmentContainerTransition) {
        ArrayList<String> arrayList;
        View view = fragmentContainerTransition.lastIn.mView;
        if (arrayMap.isEmpty() || obj == null || view == null) {
            arrayMap.clear();
            return null;
        }
        ArrayMap<String, View> arrayMap2 = new ArrayMap<>();
        fragmentTransitionImpl.findNamedViews(arrayMap2, view);
        BackStackRecord backStackRecord = fragmentContainerTransition.lastInTransaction;
        if (fragmentContainerTransition.lastInIsPop) {
            arrayList = backStackRecord.mSharedElementSourceNames;
        } else {
            arrayList = backStackRecord.mSharedElementTargetNames;
        }
        if (arrayList != null) {
            arrayMap2.retainAll(arrayList);
            arrayMap2.retainAll(arrayMap.values());
        }
        retainValues(arrayMap, arrayMap2);
        return arrayMap2;
    }

    static View getInEpicenterView(ArrayMap<String, View> arrayMap, FragmentContainerTransition fragmentContainerTransition, Object obj, boolean z) {
        String str;
        BackStackRecord backStackRecord = fragmentContainerTransition.lastInTransaction;
        if (obj == null || arrayMap == null || backStackRecord.mSharedElementSourceNames == null || backStackRecord.mSharedElementSourceNames.isEmpty()) {
            return null;
        }
        if (z) {
            str = backStackRecord.mSharedElementSourceNames.get(0);
        } else {
            str = backStackRecord.mSharedElementTargetNames.get(0);
        }
        return arrayMap.get(str);
    }

    private static void setOutEpicenter(FragmentTransitionImpl fragmentTransitionImpl, Object obj, Object obj2, ArrayMap<String, View> arrayMap, boolean z, BackStackRecord backStackRecord) {
        String str;
        if (backStackRecord.mSharedElementSourceNames == null || backStackRecord.mSharedElementSourceNames.isEmpty()) {
            return;
        }
        if (z) {
            str = backStackRecord.mSharedElementTargetNames.get(0);
        } else {
            str = backStackRecord.mSharedElementSourceNames.get(0);
        }
        View view = arrayMap.get(str);
        fragmentTransitionImpl.setEpicenter(obj, view);
        if (obj2 != null) {
            fragmentTransitionImpl.setEpicenter(obj2, view);
        }
    }

    static void retainValues(@NonNull ArrayMap<String, String> arrayMap, @NonNull ArrayMap<String, View> arrayMap2) {
        for (int size = arrayMap.size() - 1; size >= 0; size--) {
            if (!arrayMap2.containsKey(arrayMap.valueAt(size))) {
                arrayMap.removeAt(size);
            }
        }
    }

    static ArrayList<View> configureEnteringExitingViews(FragmentTransitionImpl fragmentTransitionImpl, Object obj, Fragment fragment, ArrayList<View> arrayList, View view) {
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
        if (arrayList2.isEmpty()) {
            return arrayList2;
        }
        arrayList2.add(view);
        fragmentTransitionImpl.addTargets(obj, arrayList2);
        return arrayList2;
    }

    static void setViewVisibility(ArrayList<View> arrayList, int i) {
        if (arrayList == null) {
            return;
        }
        for (int size = arrayList.size() - 1; size >= 0; size--) {
            arrayList.get(size).setVisibility(i);
        }
    }

    private static void calculateFragments(BackStackRecord backStackRecord, SparseArray<FragmentContainerTransition> sparseArray, boolean z) {
        int size = backStackRecord.mOps.size();
        for (int i = 0; i < size; i++) {
            addToFirstInLastOut(backStackRecord, backStackRecord.mOps.get(i), sparseArray, false, z);
        }
    }

    private static void calculatePopFragments(BackStackRecord backStackRecord, SparseArray<FragmentContainerTransition> sparseArray, boolean z) {
        if (backStackRecord.mManager.getContainer().onHasView()) {
            for (int size = backStackRecord.mOps.size() - 1; size >= 0; size--) {
                addToFirstInLastOut(backStackRecord, backStackRecord.mOps.get(size), sparseArray, true, z);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:59:0x0039, code lost:
    
        if (r0.mAdded != false) goto L70;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x008e, code lost:
    
        r9 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x0070, code lost:
    
        r9 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:96:0x008c, code lost:
    
        if (r0.mHidden == false) goto L70;
     */
    /* JADX WARN: Removed duplicated region for block: B:26:0x009c  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x00a9 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00b7  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00c9 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00db A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:52:? A[ADDED_TO_REGION, RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static void addToFirstInLastOut(androidx.fragment.app.BackStackRecord r8, androidx.fragment.app.FragmentTransaction.Op r9, android.util.SparseArray<androidx.fragment.app.FragmentTransition.FragmentContainerTransition> r10, boolean r11, boolean r12) {
        /*
            Method dump skipped, instructions count: 230
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.fragment.app.FragmentTransition.addToFirstInLastOut(androidx.fragment.app.BackStackRecord, androidx.fragment.app.FragmentTransaction$Op, android.util.SparseArray, boolean, boolean):void");
    }

    private static FragmentContainerTransition ensureContainer(FragmentContainerTransition fragmentContainerTransition, SparseArray<FragmentContainerTransition> sparseArray, int i) {
        if (fragmentContainerTransition != null) {
            return fragmentContainerTransition;
        }
        FragmentContainerTransition fragmentContainerTransition2 = new FragmentContainerTransition();
        sparseArray.put(i, fragmentContainerTransition2);
        return fragmentContainerTransition2;
    }

    static class FragmentContainerTransition {
        public Fragment firstOut;
        public boolean firstOutIsPop;
        public BackStackRecord firstOutTransaction;
        public Fragment lastIn;
        public boolean lastInIsPop;
        public BackStackRecord lastInTransaction;

        FragmentContainerTransition() {
        }
    }

    private FragmentTransition() {
    }
}
