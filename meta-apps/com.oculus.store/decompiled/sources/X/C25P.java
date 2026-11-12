package X;

import android.animation.Animator;
import android.animation.ValueAnimator;
import android.content.Context;
import android.graphics.Point;
import android.view.View;
import android.view.ViewGroup;
import android.widget.OverScroller;
import com.facebook.react.animated.EventAnimationDriver;
import com.facebook.react.animated.NativeAnimatedModule;
import com.facebook.react.bridge.ReadableNativeMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.fabric.FabricUIManager;
import java.lang.ref.Reference;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.25P, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C25P {
    public static int A00 = 250;
    public static boolean A01;
    public static final CopyOnWriteArrayList A03 = new CopyOnWriteArrayList();
    public static final CopyOnWriteArrayList A02 = new CopyOnWriteArrayList();

    public static final <T extends ViewGroup & C25U & C25V> int A00(T t, int i, int i2, int i3) {
        C25Q reactScrollViewScrollState = t.getReactScrollViewScrollState();
        return (!reactScrollViewScrollState.A04 || (reactScrollViewScrollState.A03 && ((i3 != 0 ? i3 / Math.abs(i3) : 0) * (i2 - i) > 0))) ? i2 : i;
    }

    public static final int A01(String str) {
        if (str == null) {
            return 1;
        }
        int iHashCode = str.hashCode();
        if (iHashCode != -1414557169) {
            if (iHashCode != 3005871) {
                if (iHashCode == 104712844 && str.equals("never")) {
                    return 2;
                }
            } else if (str.equals("auto")) {
                return 1;
            }
        } else if (str.equals("always")) {
            return 0;
        }
        AbstractC25841Lg.A06("ReactNative", AbstractC10410d4.A0G("wrong overScrollMode: ", str));
        return 1;
    }

    public static final int A02(String str) {
        if (str != null) {
            if ("start".equalsIgnoreCase(str)) {
                return 1;
            }
            if ("center".equalsIgnoreCase(str)) {
                return 2;
            }
            if ("end".equals(str)) {
                return 3;
            }
            AbstractC25841Lg.A06("ReactNative", AbstractC10410d4.A0G("wrong snap alignment value: ", str));
        }
        return 0;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final <T extends ViewGroup & C25U & C25V> Point A03(T t, int i, int i2, int i3, int i4) {
        C25Q reactScrollViewScrollState = t.getReactScrollViewScrollState();
        OverScroller overScroller = new OverScroller(t.getContext());
        overScroller.setFriction(1.0f - reactScrollViewScrollState.A00);
        int width = (t.getWidth() - t.getPaddingStart()) - t.getPaddingEnd();
        int height = (t.getHeight() - t.getPaddingBottom()) - t.getPaddingTop();
        Point point = reactScrollViewScrollState.A06;
        overScroller.fling(A00(t, t.getScrollX(), point.x, i), A00(t, t.getScrollY(), point.y, i2), i, i2, 0, i3, 0, i4, width / 2, height / 2);
        return new Point(overScroller.getFinalX(), overScroller.getFinalY());
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final View A04(ViewGroup viewGroup, View view, int i) {
        FabricUIManager fabricUIManagerA03;
        Integer numFindNextFocusableElement;
        int iIntValue;
        int[] relativeAncestorList;
        if (!(viewGroup instanceof InterfaceC44662Bl) || (fabricUIManagerA03 = C1HA.A03(C12060fs.A09(viewGroup))) == null || (numFindNextFocusableElement = fabricUIManagerA03.findNextFocusableElement(viewGroup.getId(), view.getId(), i)) == null || (relativeAncestorList = fabricUIManagerA03.getRelativeAncestorList(viewGroup.getChildAt(0).getId(), (iIntValue = numFindNextFocusableElement.intValue()))) == null) {
            return null;
        }
        LinkedHashSet linkedHashSet = new LinkedHashSet(AbstractC35561mT.A06(relativeAncestorList.length));
        for (int i2 : relativeAncestorList) {
            AnonymousClass000.A1R(linkedHashSet, i2);
        }
        linkedHashSet.add(numFindNextFocusableElement);
        ((InterfaceC44662Bl) viewGroup).updateClippingRect(linkedHashSet);
        return viewGroup.findViewById(iIntValue);
    }

    public static final <T extends ViewGroup & C25U & C25T> void A05(final T t) {
        t.getFlingAnimator().addListener(new Animator.AnimatorListener() { // from class: X.25S
            @Override // android.animation.Animator.AnimatorListener
            public final void onAnimationCancel(Animator animator) {
                C12060fs.A0P(animator, 0);
                C25P.A0C(t, C1VU.A0W, 0.0f, 0.0f, false);
                animator.removeListener(this);
            }

            @Override // android.animation.Animator.AnimatorListener
            public final void onAnimationEnd(Animator animator) {
                C12060fs.A0P(animator, 0);
                C25P.A0C(t, C1VU.A0W, 0.0f, 0.0f, false);
                animator.removeListener(this);
            }

            @Override // android.animation.Animator.AnimatorListener
            public final void onAnimationRepeat(Animator animator) {
            }

            @Override // android.animation.Animator.AnimatorListener
            public final void onAnimationStart(Animator animator) {
            }
        });
    }

    public static final void A06(ViewGroup viewGroup) {
        C1H7 c1h7;
        C25201Hm c25201HmA04;
        int i;
        Context context = viewGroup.getContext();
        if (!(context instanceof C1H7) || (c1h7 = (C1H7) context) == null || (c25201HmA04 = c1h7.A04()) == null) {
            return;
        }
        Iterator it = c25201HmA04.A00.iterator();
        C12060fs.A0L(it);
        while (it.hasNext()) {
            NativeAnimatedModule nativeAnimatedModule = (NativeAnimatedModule) ((Reference) it.next()).get();
            if (nativeAnimatedModule != null) {
                int id = viewGroup.getId();
                C41871za c41871za = nativeAnimatedModule.A07.get();
                if (c41871za != null) {
                    HashSet hashSet = new HashSet();
                    for (EventAnimationDriver eventAnimationDriver : c41871za.A07) {
                        if ("topScrollEnded".equals(eventAnimationDriver.eventName) && id == (i = eventAnimationDriver.viewTag)) {
                            hashSet.add(Integer.valueOf(i));
                            List<AbstractC42041zv> list = eventAnimationDriver.valueNode.A03;
                            if (list != null) {
                                Iterator<AbstractC42041zv> it2 = list.iterator();
                                while (it2.hasNext()) {
                                    hashSet.add(Integer.valueOf(it2.next().A02));
                                }
                            }
                        }
                    }
                    if (!hashSet.isEmpty()) {
                        WritableNativeMap writableNativeMap = new WritableNativeMap();
                        WritableNativeArray writableNativeArray = new WritableNativeArray();
                        Iterator it3 = hashSet.iterator();
                        while (it3.hasNext()) {
                            writableNativeArray.pushInt(((Number) it3.next()).intValue());
                        }
                        writableNativeMap.putArray("tags", writableNativeArray);
                        AbstractC05910Op abstractC05910OpA0L = nativeAnimatedModule.A0L();
                        if (abstractC05910OpA0L != null) {
                            abstractC05910OpA0L.A0G("onUserDrivenAnimationEnded", writableNativeMap);
                        }
                    }
                }
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final <T extends ViewGroup & C25U & C25V & C25X> void A07(T t) {
        A0A(t, t.getScrollX(), t.getScrollY());
    }

    public static final <T extends ViewGroup & C25T> void A08(T t, int i, int i2) {
        A0C(t, C1VU.A0N, i, i2, false);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final <T extends ViewGroup & C25U & C25T & C25V & C25X> void A09(final T t, int i, int i2) {
        T t2 = t;
        ValueAnimator flingAnimator = t2.getFlingAnimator();
        if (flingAnimator.getListeners() == null || flingAnimator.getListeners().size() == 0) {
            flingAnimator.addListener(new Animator.AnimatorListener() { // from class: X.25R
                /* JADX WARN: Multi-variable type inference failed */
                @Override // android.animation.Animator.AnimatorListener
                public final void onAnimationCancel(Animator animator) {
                    ViewGroup viewGroup = t;
                    ((C25V) viewGroup).getReactScrollViewScrollState().A03 = true;
                    C25P.A06(viewGroup);
                    C25P.A0C(viewGroup, C1VU.A0C, 0.0f, 0.0f, true);
                }

                /* JADX WARN: Multi-variable type inference failed */
                @Override // android.animation.Animator.AnimatorListener
                public final void onAnimationEnd(Animator animator) {
                    ViewGroup viewGroup = t;
                    ((C25V) viewGroup).getReactScrollViewScrollState().A04 = true;
                    C25P.A06(viewGroup);
                    C25P.A07(viewGroup);
                    C25P.A0C(viewGroup, C1VU.A0C, 0.0f, 0.0f, true);
                }

                @Override // android.animation.Animator.AnimatorListener
                public final void onAnimationRepeat(Animator animator) {
                }

                @Override // android.animation.Animator.AnimatorListener
                public final void onAnimationStart(Animator animator) {
                    C25Q reactScrollViewScrollState = ((C25V) t).getReactScrollViewScrollState();
                    reactScrollViewScrollState.A03 = false;
                    reactScrollViewScrollState.A04 = false;
                }
            });
        }
        t.getReactScrollViewScrollState().A06.set(i, i2);
        int scrollX = t.getScrollX();
        int scrollY = t.getScrollY();
        if (scrollX != i) {
            t2.AN4(scrollX, i);
        }
        if (scrollY != i2) {
            t2.AN4(scrollY, i2);
        }
    }

    public static final <T extends ViewGroup & C25V & C25X> void A0A(T t, int i, int i2) {
        T t2 = t;
        if (t2.getStateWrapper() != null) {
            T t3 = t;
            C25Q reactScrollViewScrollState = t3.getReactScrollViewScrollState();
            reactScrollViewScrollState.A05 = true;
            Point point = reactScrollViewScrollState.A07;
            if (point.equals(i, i2)) {
                return;
            }
            point.set(i, i2);
            C25Q reactScrollViewScrollState2 = t3.getReactScrollViewScrollState();
            int i3 = reactScrollViewScrollState2.A02;
            int i4 = reactScrollViewScrollState2.A01;
            Point point2 = reactScrollViewScrollState2.A07;
            int i5 = point2.x;
            int i6 = point2.y;
            C22P stateWrapper = t2.getStateWrapper();
            if (stateWrapper != null) {
                WritableNativeMap writableNativeMap = new WritableNativeMap();
                writableNativeMap.putDouble("contentOffsetLeft", AbstractC46112Ji.A00(i5));
                writableNativeMap.putDouble("contentOffsetTop", AbstractC46112Ji.A00(i6));
                writableNativeMap.putDouble("scrollAwayPaddingTop", AbstractC46112Ji.A00(i3));
                writableNativeMap.putDouble("scrollAwayPaddingBottom", AbstractC46112Ji.A00(i4));
                stateWrapper.updateState(writableNativeMap);
            }
        }
    }

    public static final <T extends ViewGroup & C25V & C25X> void A0B(T t, C22P c22p) {
        ReadableNativeMap stateData;
        T t2 = t;
        if (t2.getReactScrollViewScrollState().A05 || (stateData = c22p.getStateData()) == null) {
            return;
        }
        int iA01 = (int) AbstractC46112Ji.A01((float) stateData.getDouble("contentOffsetLeft"));
        int iA012 = (int) AbstractC46112Ji.A01((float) stateData.getDouble("contentOffsetTop"));
        int iA013 = (int) AbstractC46112Ji.A01((float) stateData.getDouble("scrollAwayPaddingTop"));
        int iA014 = (int) AbstractC46112Ji.A01((float) stateData.getDouble("scrollAwayPaddingBottom"));
        C25Q reactScrollViewScrollState = t2.getReactScrollViewScrollState();
        C25Q c25q = new C25Q(reactScrollViewScrollState.A06, reactScrollViewScrollState.A07, reactScrollViewScrollState.A00, iA013, iA014, reactScrollViewScrollState.A03, reactScrollViewScrollState.A04, reactScrollViewScrollState.A05);
        c25q.A07.set(iA01, iA012);
        t2.setReactScrollViewScrollState(c25q);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final void A0C(ViewGroup viewGroup, Integer num, float f, float f2, boolean z) {
        long jCurrentTimeMillis = System.currentTimeMillis();
        if (!z && num == C1VU.A0C) {
            if (r4.getScrollEventThrottle() >= Math.max(17L, jCurrentTimeMillis - ((C25T) viewGroup).getLastScrollDispatchTime())) {
                return;
            }
        }
        View childAt = viewGroup.getChildAt(0);
        if (childAt != null) {
            Iterator it = AbstractC11420ej.A0F(A03).iterator();
            while (it.hasNext()) {
                ((Reference) it.next()).get();
            }
            Context context = viewGroup.getContext();
            C12060fs.A0Y(context, "null cannot be cast to non-null type com.facebook.react.bridge.ReactContext");
            C1H7 c1h7 = (C1H7) context;
            C1HA.A04(c1h7).A42(AnonymousClass214.A00(num, viewGroup.getScrollX(), viewGroup.getScrollY(), f, f2, C1HA.A00(c1h7), viewGroup.getId(), childAt.getWidth(), childAt.getHeight(), viewGroup.getWidth(), viewGroup.getHeight()));
            if (num == C1VU.A0C) {
                ((C25T) viewGroup).setLastScrollDispatchTime(jCurrentTimeMillis);
            }
        }
    }
}
