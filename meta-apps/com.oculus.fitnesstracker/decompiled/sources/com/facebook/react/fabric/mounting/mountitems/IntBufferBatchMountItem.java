package com.facebook.react.fabric.mounting.mountitems;

import X.AbstractC03120Pt;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C01860Id;
import X.C02560Mq;
import X.C03j;
import X.C08J;
import X.C08W;
import X.C0GF;
import X.C0IF;
import X.C0OD;
import X.C0OF;
import X.C0Q4;
import X.C0SI;
import X.EnumC05850dv;
import X.EnumC06690fz;
import X.InterfaceC01130Be;
import android.view.KeyEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import com.facebook.react.bridge.ReactMarker;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.fabric.CppViewMutationsWrapper;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.fabric.StateWrapperImpl;
import com.facebook.react.fabric.events.EventEmitterWrapper;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.systrace.Systrace;
import java.util.Queue;
import java.util.Stack;
import java.util.concurrent.ConcurrentHashMap;

/* loaded from: classes.dex */
public class IntBufferBatchMountItem implements MountItem {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int[] A04;
    public final Object[] A05;

    /* JADX WARN: Not initialized variable reg: 3, insn: 0x01be: IGET (r0 I:int) = (r3 I:com.facebook.react.fabric.mounting.mountitems.IntBufferBatchMountItem) (LINE:446) com.facebook.react.fabric.mounting.mountitems.IntBufferBatchMountItem.A01 int, block:B:82:0x01be */
    /* JADX WARN: Type inference failed for: r3v0, types: [com.facebook.react.fabric.mounting.mountitems.IntBufferBatchMountItem] */
    public final String toString() {
        ?? r3;
        int i;
        int i2;
        try {
            StringBuilder A0e = AnonymousClass000.A0e();
            AnonymousClass001.A0e(A0e, "IntBufferBatchMountItem [surface:%d]:\n", AnonymousClass000.A1b(this.A03));
            int i3 = 0;
            int i4 = 0;
            while (i3 < this.A01) {
                int[] iArr = this.A04;
                int i5 = i3 + 1;
                int i6 = iArr[i3];
                int i7 = i6 & (-2);
                if ((i6 & 1) != 0) {
                    i = iArr[i5];
                    i5++;
                } else {
                    i = 1;
                }
                i3 = i5;
                for (int i8 = 0; i8 < i; i8++) {
                    if (i7 == 2) {
                        int i9 = i4 + 1;
                        String str = (String) this.A05[i4];
                        String str2 = (String) C03j.A00.get(str);
                        if (str2 != null) {
                            str = str2;
                        }
                        i2 = i9 + 3;
                        int i10 = i5 + 1;
                        Integer valueOf = Integer.valueOf(iArr[i5]);
                        i5 = i10 + 1;
                        AnonymousClass001.A0e(A0e, "CREATE [%d] - layoutable:%d - %s\n", new Object[]{valueOf, Integer.valueOf(iArr[i10]), str});
                    } else {
                        if (i7 == 4) {
                            i5++;
                            AnonymousClass001.A0e(A0e, "DELETE [%d]\n", AnonymousClass000.A1b(iArr[i3]));
                        } else if (i7 == 8) {
                            i5 = AnonymousClass000.A08("INSERT [%d]->[%d] @%d\n", A0e, iArr, i5);
                        } else if (i7 == 16) {
                            i5 = AnonymousClass000.A08("REMOVE [%d]->[%d] @%d\n", A0e, iArr, i5);
                        } else if (i7 == 2048) {
                            i5 = AnonymousClass000.A08("REMOVE+DELETE TREE [%d]->[%d] @%d\n", A0e, iArr, i5);
                        } else {
                            String str3 = "<null>";
                            if (i7 == 32) {
                                i2 = i4 + 1;
                                Object obj = this.A05[i4];
                                if (!FabricUIManager.IS_DEVELOPMENT_ENVIRONMENT) {
                                    str3 = "<hidden>";
                                } else if (obj != null) {
                                    str3 = obj.toString();
                                }
                                i5++;
                                AnonymousClass001.A0e(A0e, "UPDATE PROPS [%d]: %s\n", new Object[]{Integer.valueOf(iArr[i3]), str3});
                            } else if (i7 == 64) {
                                i2 = i4 + 1;
                                Object obj2 = this.A05[i4];
                                C08J c08j = obj2 != null ? (C08J) obj2 : null;
                                if (!FabricUIManager.IS_DEVELOPMENT_ENVIRONMENT) {
                                    str3 = "<hidden>";
                                } else if (c08j != null) {
                                    str3 = c08j.getStateData().toString();
                                }
                                i5++;
                                AnonymousClass001.A0e(A0e, "UPDATE STATE [%d]: %s\n", new Object[]{Integer.valueOf(iArr[i3]), str3});
                            } else if (i7 == 128) {
                                int i11 = i5 + 1;
                                int i12 = iArr[i5];
                                int i13 = i11 + 1;
                                Integer valueOf2 = Integer.valueOf(iArr[i11]);
                                Integer valueOf3 = Integer.valueOf(i12);
                                int i14 = i13 + 1;
                                Integer valueOf4 = Integer.valueOf(iArr[i13]);
                                int i15 = i14 + 1;
                                Integer valueOf5 = Integer.valueOf(iArr[i14]);
                                int i16 = i15 + 1;
                                Integer valueOf6 = Integer.valueOf(iArr[i15]);
                                int i17 = i16 + 1;
                                i5 = i17 + 1;
                                AnonymousClass001.A0e(A0e, "UPDATE LAYOUT [%d]->[%d]: x:%d y:%d w:%d h:%d displayType:%d\n", new Object[]{valueOf2, valueOf3, valueOf4, valueOf5, valueOf6, Integer.valueOf(iArr[i16]), Integer.valueOf(iArr[i17])});
                            } else if (i7 == 512) {
                                i5 = AnonymousClass000.A07("UPDATE PADDING [%d]: top:%d right:%d bottom:%d left:%d\n", A0e, iArr, i5);
                            } else if (i7 == 1024) {
                                i5 = AnonymousClass000.A07("UPDATE OVERFLOWINSET [%d]: left:%d top:%d right:%d bottom:%d\n", A0e, iArr, i5);
                            } else if (i7 == 256) {
                                i4++;
                                i5++;
                                AnonymousClass001.A0e(A0e, "UPDATE EVENTEMITTER [%d]\n", AnonymousClass000.A1b(iArr[i3]));
                            } else {
                                if (i7 != 4096) {
                                    C0GF.A05("IntBufferBatchMountItem", AnonymousClass000.A0P(A0e.toString(), AnonymousClass000.A0g("String so far: ")));
                                    StringBuilder A0g = AnonymousClass000.A0g("Invalid type argument to IntBufferBatchMountItem: ");
                                    A0g.append(i7);
                                    throw AnonymousClass000.A0E(AnonymousClass000.A0Q(" at index: ", A0g, i5));
                                }
                                i4++;
                                i5++;
                                AnonymousClass001.A0e(A0e, "RUN CPP_VIEWS [%d]\n", AnonymousClass000.A1b(iArr[i3]));
                            }
                        }
                        i3 = i5;
                    }
                    i4 = i2;
                    i3 = i5;
                }
            }
            return A0e.toString();
        } catch (Exception e) {
            C0GF.A07("IntBufferBatchMountItem", "Caught exception trying to print", e);
            StringBuilder A0e2 = AnonymousClass000.A0e();
            for (int i18 = 0; i18 < r3.A01; i18++) {
                A0e2.append(r3.A04[i18]);
                A0e2.append(", ");
            }
            C0GF.A05("IntBufferBatchMountItem", A0e2.toString());
            for (int i19 = 0; i19 < r3.A02; i19++) {
                Object[] objArr = r3.A05;
                C0GF.A05("IntBufferBatchMountItem", objArr[i19] != null ? objArr[i19].toString() : "null");
            }
            return "";
        }
    }

    /* JADX WARN: Type inference failed for: r0v99, types: [X.0Da] */
    @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
    public final void execute(C0IF c0if) {
        int i;
        int i2;
        int i3;
        int i4;
        String A0C;
        C0Q4 A01;
        int childCount;
        String str;
        StringBuilder A0g;
        String str2;
        String A07;
        C0Q4 A00;
        String str3;
        Object[] A1b;
        String str4;
        int i5 = this.A03;
        final C0SI A02 = c0if.A02(i5);
        if (A02 == null) {
            str3 = "IntBufferBatchMountItem";
            A1b = AnonymousClass000.A1b(i5);
            str4 = "Skipping batch of MountItems; no SurfaceMountingManager found for [%d].";
        } else {
            if (!A02.A0C) {
                Systrace.A03(8192L, AnonymousClass000.A0P("mountViews", AnonymousClass000.A0g("FabricUIManager::")));
                int i6 = this.A00;
                if (i6 > 0) {
                    ReactMarker.logFabricMarker(EnumC06690fz.FABRIC_BATCH_EXECUTION_START, null, i6);
                }
                int i7 = 0;
                int i8 = 0;
                while (i7 < this.A01) {
                    int[] iArr = this.A04;
                    int i9 = i7 + 1;
                    int i10 = iArr[i7];
                    int i11 = i10 & (-2);
                    if ((i10 & 1) != 0) {
                        i = iArr[i9];
                        i9++;
                    } else {
                        i = 1;
                    }
                    i7 = i9;
                    for (int i12 = 0; i12 < i; i12++) {
                        if (i11 == 2) {
                            Object[] objArr = this.A05;
                            int i13 = i8 + 1;
                            String str5 = (String) objArr[i8];
                            String str6 = (String) C03j.A00.get(str5);
                            if (str6 != null) {
                                str5 = str6;
                            }
                            int i14 = i7 + 1;
                            int i15 = iArr[i7];
                            int i16 = i13 + 1;
                            Object obj = objArr[i13];
                            int i17 = i16 + 1;
                            Object obj2 = objArr[i16];
                            C08J c08j = obj2 != null ? (C08J) obj2 : null;
                            i8 = i17 + 1;
                            Object obj3 = objArr[i17];
                            EventEmitterWrapper eventEmitterWrapper = obj3 != null ? (EventEmitterWrapper) obj3 : null;
                            i4 = i14 + 1;
                            boolean A1S = AnonymousClass000.A1S(iArr[i14], 1);
                            if (!A02.A0C && ((A00 = C0SI.A00(A02, i15)) == null || A00.A05 == null)) {
                                C0SI.A03(eventEmitterWrapper, A02, c08j, obj, str5, i15, A1S);
                            }
                        } else if (i11 == 4) {
                            i4 = i7 + 1;
                            int i18 = iArr[i7];
                            if (!A02.A0C) {
                                C0Q4 A002 = C0SI.A00(A02, i18);
                                if (A002 == null) {
                                    str2 = "MountingManager";
                                    A07 = C000200j.A07(i18, "Unable to find viewState for tag: ", " for deleteView");
                                    ReactSoftExceptionLogger.logSoftException(str2, AnonymousClass000.A0G(A07));
                                } else {
                                    A02.A07.remove(Integer.valueOf(i18));
                                    C0SI.A04(A002);
                                }
                            }
                        } else {
                            if (i11 == 8) {
                                int i19 = i7 + 1;
                                int i20 = iArr[i7];
                                int i21 = i19 + 1;
                                int i22 = iArr[i19];
                                i4 = i21 + 1;
                                int i23 = iArr[i21];
                                if (!A02.A0C) {
                                    C0Q4 A012 = C0SI.A01(A02, i22);
                                    View view = A012.A05;
                                    if (!(view instanceof ViewGroup)) {
                                        throw C0GF.A00("Unable to add a view into a view that is not a ViewGroup. ParentTag: ", i22, i20, i23);
                                    }
                                    C0Q4 A013 = C0SI.A01(A02, i20);
                                    View view2 = A013.A05;
                                    if (view2 == null) {
                                        A0C = AnonymousClass000.A0Q(" and tag ", AnonymousClass000.A0f(A013, "Unable to find view for viewState "), i20);
                                        throw AnonymousClass000.A0G(A0C);
                                    }
                                    Object parent = view2.getParent();
                                    if (parent != null) {
                                        boolean z = parent instanceof ViewGroup;
                                        int id = z ? ((View) parent).getId() : -1;
                                        StringBuilder A0h = AnonymousClass000.A0h("addViewAt: cannot insert view [");
                                        A0h.append(i20);
                                        A0h.append("] into parent [");
                                        A0h.append(i22);
                                        A0h.append("]: View already has a parent: [");
                                        A0h.append(id);
                                        A0h.append("]  Parent: ");
                                        A0h.append(AnonymousClass000.A0J(parent));
                                        A0h.append(" View: ");
                                        ReactSoftExceptionLogger.logSoftException("SurfaceMountingManager", AnonymousClass000.A0G(AnonymousClass000.A0P(AnonymousClass000.A0J(view2), A0h)));
                                        if (z) {
                                            ((ViewGroup) parent).removeView(view2);
                                        }
                                        A02.A0A.add(Integer.valueOf(i20));
                                    }
                                    try {
                                        InterfaceC01130Be interfaceC01130Be = A012.A06;
                                        if (interfaceC01130Be == null) {
                                            throw AnonymousClass000.A0G(AnonymousClass000.A0O("Unable to find ViewManager for view: ", A012));
                                        }
                                        interfaceC01130Be.A46().addView(view, view2, i23);
                                    } catch (IllegalStateException e) {
                                        StringBuilder A0h2 = AnonymousClass000.A0h("addViewAt: failed to insert view [");
                                        A0h2.append(i20);
                                        A0h2.append("] into parent [");
                                        A0h2.append(i22);
                                        throw new IllegalStateException(AnonymousClass000.A0Q("] at index ", A0h2, i23), e);
                                    }
                                }
                            } else if (i11 == 16) {
                                int i24 = i7 + 1;
                                int i25 = iArr[i7];
                                int i26 = i24 + 1;
                                int i27 = iArr[i24];
                                i4 = i26 + 1;
                                int i28 = iArr[i26];
                                if (!A02.A0C) {
                                    if (A02.A0A.contains(Integer.valueOf(i25))) {
                                        ReactSoftExceptionLogger.logSoftException("SurfaceMountingManager", C000200j.A03("removeViewAt tried to remove a React View that was actually reused. This indicates a bug in the Differ (specifically instruction ordering). [", "]", i25));
                                    } else {
                                        A01 = C0SI.A00(A02, i27);
                                        if (A01 == null) {
                                            str2 = "MountingManager";
                                            A07 = C000200j.A07(i27, "Unable to find viewState for tag: [", "] for removeViewAt");
                                            ReactSoftExceptionLogger.logSoftException(str2, AnonymousClass000.A0G(A07));
                                        } else {
                                            View view3 = A01.A05;
                                            if (!(view3 instanceof ViewGroup)) {
                                                throw C0GF.A00("Unable to remove a view from a view that is not a ViewGroup. ParentTag: ", i27, i25, i28);
                                            }
                                            ViewGroup viewGroup = (ViewGroup) view3;
                                            if (viewGroup == null) {
                                                A0C = C000200j.A07(i27, "Unable to find view for tag [", "]");
                                                throw AnonymousClass000.A0G(A0C);
                                            }
                                            int i29 = 0;
                                            InterfaceC01130Be interfaceC01130Be2 = A01.A06;
                                            if (interfaceC01130Be2 == null) {
                                                A0C = AnonymousClass000.A0O("Unable to find ViewManager for view: ", A01);
                                                throw AnonymousClass000.A0G(A0C);
                                            }
                                            ViewGroupManager A46 = interfaceC01130Be2.A46();
                                            View childAt = A46.getChildAt((View) viewGroup, i28);
                                            int id2 = childAt != null ? childAt.getId() : -1;
                                            if (id2 != i25) {
                                                childCount = viewGroup.getChildCount();
                                                while (true) {
                                                    if (i29 >= childCount) {
                                                        break;
                                                    }
                                                    if (viewGroup.getChildAt(i29).getId() != i25) {
                                                        i29++;
                                                    } else if (i29 != -1) {
                                                        C0SI.A02(viewGroup);
                                                        StringBuilder A0h3 = AnonymousClass000.A0h("Tried to remove view [");
                                                        A0h3.append(i25);
                                                        A0h3.append("] of parent [");
                                                        A0h3.append(i27);
                                                        A0h3.append("] at index ");
                                                        A0h3.append(i28);
                                                        A0h3.append(", but got view tag ");
                                                        A0h3.append(id2);
                                                        ReactSoftExceptionLogger.logSoftException("SurfaceMountingManager", AnonymousClass000.A0G(AnonymousClass000.A0Q(" - actual index of view: ", A0h3, i29)));
                                                    }
                                                }
                                                str = "SurfaceMountingManager";
                                                A0g = AnonymousClass000.A0g("removeViewAt: [");
                                                A0g.append(i25);
                                                A0g.append("] -> [");
                                                A0g.append(i27);
                                                A0g.append("] @");
                                                A0g.append(i28);
                                                C0GF.A05(str, AnonymousClass000.A0Q(": view already removed from parent! Children in parent: ", A0g, childCount));
                                            } else {
                                                i29 = i28;
                                            }
                                            try {
                                                A46.removeViewAt((View) viewGroup, i29);
                                            } catch (RuntimeException e2) {
                                                int childCount2 = A46.getChildCount((View) viewGroup);
                                                C0SI.A02(viewGroup);
                                                StringBuilder A0h4 = AnonymousClass000.A0h("Cannot remove child at index ");
                                                A0h4.append(i29);
                                                A0h4.append(" from parent ViewGroup [");
                                                AnonymousClass001.A0V(viewGroup, A0h4);
                                                A0h4.append("], only ");
                                                A0h4.append(childCount2);
                                                throw new IllegalStateException(AnonymousClass000.A0P(" children in parent. Warning: childCount may be incorrect!", A0h4), e2);
                                            }
                                        }
                                    }
                                }
                            } else if (i11 == 2048) {
                                int i30 = i7 + 1;
                                int i31 = iArr[i7];
                                int i32 = i30 + 1;
                                int i33 = iArr[i30];
                                i4 = i32 + 1;
                                int i34 = iArr[i32];
                                if (!A02.A0C) {
                                    A01 = C0SI.A00(A02, i33);
                                    if (A01 == null) {
                                        str2 = "MountingManager";
                                        A07 = C000200j.A07(i33, "Unable to find viewState for tag: [", "] for removeDeleteTreeAt");
                                        ReactSoftExceptionLogger.logSoftException(str2, AnonymousClass000.A0G(A07));
                                    } else {
                                        View view4 = A01.A05;
                                        if (!(view4 instanceof ViewGroup)) {
                                            throw C0GF.A00("Unable to remove+delete a view from a view that is not a ViewGroup. ParentTag: ", i33, i31, i34);
                                        }
                                        ViewGroup viewGroup2 = (ViewGroup) view4;
                                        if (viewGroup2 == null) {
                                            A0C = C000200j.A07(i33, "Unable to find view for tag [", "]");
                                            throw AnonymousClass000.A0G(A0C);
                                        }
                                        int i35 = 0;
                                        InterfaceC01130Be interfaceC01130Be3 = A01.A06;
                                        if (interfaceC01130Be3 == null) {
                                            A0C = AnonymousClass000.A0O("Unable to find ViewManager for view: ", A01);
                                            throw AnonymousClass000.A0G(A0C);
                                        }
                                        ViewGroupManager A462 = interfaceC01130Be3.A46();
                                        View childAt2 = A462.getChildAt((View) viewGroup2, i34);
                                        int id3 = childAt2 != null ? childAt2.getId() : -1;
                                        if (id3 != i31) {
                                            childCount = viewGroup2.getChildCount();
                                            while (true) {
                                                if (i35 >= childCount) {
                                                    break;
                                                }
                                                if (viewGroup2.getChildAt(i35).getId() != i31) {
                                                    i35++;
                                                } else if (i35 != -1) {
                                                    C0SI.A02(viewGroup2);
                                                    StringBuilder A0h5 = AnonymousClass000.A0h("Tried to remove+delete view [");
                                                    A0h5.append(i31);
                                                    A0h5.append("] of parent [");
                                                    A0h5.append(i33);
                                                    A0h5.append("] at index ");
                                                    A0h5.append(i34);
                                                    A0h5.append(", but got view tag ");
                                                    A0h5.append(id3);
                                                    ReactSoftExceptionLogger.logSoftException("SurfaceMountingManager", AnonymousClass000.A0G(AnonymousClass000.A0Q(" - actual index of view: ", A0h5, i35)));
                                                    i34 = i35;
                                                }
                                            }
                                            str = "SurfaceMountingManager";
                                            A0g = AnonymousClass000.A0g("removeDeleteTreeAt: [");
                                            A0g.append(i31);
                                            A0g.append("] -> [");
                                            A0g.append(i33);
                                            A0g.append("] @");
                                            A0g.append(i34);
                                            C0GF.A05(str, AnonymousClass000.A0Q(": view already removed from parent! Children in parent: ", A0g, childCount));
                                        }
                                        try {
                                            A462.removeViewAt((View) viewGroup2, i34);
                                            Stack stack = A02.A0B;
                                            if (stack.empty()) {
                                                if (A02.A01 == null) {
                                                    final C0OD c0od = A02.A04;
                                                    A02.A01 = new AbstractC03120Pt(c0od) { // from class: X.0Da
                                                        @Override // X.AbstractC03120Pt
                                                        public final void A02(long j) {
                                                            C0SI c0si;
                                                            Stack stack2;
                                                            ViewGroup viewGroup3;
                                                            Stack stack3 = new Stack();
                                                            int i36 = 0;
                                                            while (true) {
                                                                try {
                                                                    c0si = A02;
                                                                    stack2 = c0si.A0B;
                                                                    if (stack2.empty()) {
                                                                        break;
                                                                    }
                                                                    Integer num = (Integer) stack2.pop();
                                                                    int intValue = num.intValue();
                                                                    i36++;
                                                                    if (c0si.A0A.contains(num)) {
                                                                        ReactSoftExceptionLogger.logSoftException("SurfaceMountingManager", C000200j.A03("RemoveDeleteTree recursively tried to remove a React View that was actually reused. This indicates a bug in the Differ. [", "]", intValue));
                                                                    } else {
                                                                        stack3.clear();
                                                                        C0Q4 A003 = C0SI.A00(c0si, intValue);
                                                                        if (A003 != null) {
                                                                            View view5 = A003.A05;
                                                                            if (view5 instanceof ViewGroup) {
                                                                                int i37 = 0;
                                                                                boolean z2 = false;
                                                                                while (true) {
                                                                                    viewGroup3 = (ViewGroup) view5;
                                                                                    View childAt3 = viewGroup3.getChildAt(i37);
                                                                                    if (childAt3 == null) {
                                                                                        break;
                                                                                    }
                                                                                    int id4 = childAt3.getId();
                                                                                    if (!z2) {
                                                                                        z2 = false;
                                                                                        if (C0SI.A00(c0si, id4) == null) {
                                                                                            stack3.push(Integer.valueOf(childAt3.getId()));
                                                                                            i37++;
                                                                                        }
                                                                                    }
                                                                                    z2 = true;
                                                                                    stack3.push(Integer.valueOf(childAt3.getId()));
                                                                                    i37++;
                                                                                }
                                                                                if (z2) {
                                                                                    try {
                                                                                        viewGroup3.removeAllViews();
                                                                                        stack2.addAll(stack3);
                                                                                    } catch (RuntimeException e3) {
                                                                                        ReactSoftExceptionLogger.logSoftException("SurfaceMountingManager", e3);
                                                                                    }
                                                                                }
                                                                            }
                                                                            c0si.A07.remove(num);
                                                                            C0SI.A04(A003);
                                                                            if (i36 % 20 == 0 && 16 - ((System.nanoTime() - j) / 1000000) < 9) {
                                                                                break;
                                                                            }
                                                                        } else {
                                                                            continue;
                                                                        }
                                                                    }
                                                                } catch (Throwable th) {
                                                                    C0SI c0si2 = A02;
                                                                    Stack stack4 = c0si2.A0B;
                                                                    if (!stack4.empty()) {
                                                                        C01860Id.A00().A01(this, EnumC05850dv.IDLE_EVENT);
                                                                        throw th;
                                                                    }
                                                                    c0si2.A0A.clear();
                                                                    stack4.clear();
                                                                    throw th;
                                                                }
                                                            }
                                                            if (!stack2.empty()) {
                                                                C01860Id.A00().A01(this, EnumC05850dv.IDLE_EVENT);
                                                            } else {
                                                                c0si.A0A.clear();
                                                                stack2.clear();
                                                            }
                                                        }
                                                    };
                                                }
                                                C01860Id.A00().A01(A02.A01, EnumC05850dv.IDLE_EVENT);
                                            }
                                            stack.push(Integer.valueOf(i31));
                                        } catch (RuntimeException e3) {
                                            int childCount3 = A462.getChildCount((View) viewGroup2);
                                            C0SI.A02(viewGroup2);
                                            StringBuilder A0h6 = AnonymousClass000.A0h("Cannot remove child at index ");
                                            A0h6.append(i34);
                                            A0h6.append(" from parent ViewGroup [");
                                            AnonymousClass001.A0V(viewGroup2, A0h6);
                                            A0h6.append("], only ");
                                            A0h6.append(childCount3);
                                            throw new IllegalStateException(AnonymousClass000.A0P(" children in parent. Warning: childCount may be incorrect!", A0h6), e3);
                                        }
                                    }
                                }
                            } else {
                                if (i11 == 32) {
                                    i3 = i7 + 1;
                                    i2 = i8 + 1;
                                    A02.A05(iArr[i7], this.A05[i8]);
                                } else {
                                    if (i11 == 64) {
                                        i3 = i7 + 1;
                                        int i36 = iArr[i7];
                                        i2 = i8 + 1;
                                        Object obj4 = this.A05[i8];
                                        C08J c08j2 = obj4 != null ? (C08J) obj4 : null;
                                        if (!A02.A0C) {
                                            C0Q4 A014 = C0SI.A01(A02, i36);
                                            C08J c08j3 = A014.A01;
                                            A014.A01 = c08j2;
                                            InterfaceC01130Be interfaceC01130Be4 = A014.A06;
                                            if (interfaceC01130Be4 == null) {
                                                A0C = C000200j.A0C("Unable to find ViewManager for tag: ", i36);
                                                throw AnonymousClass000.A0G(A0C);
                                            }
                                            View view5 = A014.A05;
                                            Object A8J = interfaceC01130Be4.A8J(view5, c08j2, A014.A02);
                                            if (A8J != null) {
                                                interfaceC01130Be4.A8F(view5, A8J);
                                            }
                                            if (c08j3 != null) {
                                                StateWrapperImpl stateWrapperImpl = (StateWrapperImpl) c08j3;
                                                if (!stateWrapperImpl.mDestroyed) {
                                                    stateWrapperImpl.mDestroyed = true;
                                                    stateWrapperImpl.mHybridData.resetNative();
                                                }
                                            }
                                        }
                                    } else if (i11 == 128) {
                                        int i37 = i7 + 1;
                                        int i38 = iArr[i7];
                                        int i39 = i37 + 1;
                                        int i40 = iArr[i37];
                                        int i41 = i39 + 1;
                                        int i42 = iArr[i39];
                                        int i43 = i41 + 1;
                                        int i44 = iArr[i41];
                                        int i45 = i43 + 1;
                                        int i46 = iArr[i43];
                                        int i47 = i45 + 1;
                                        int i48 = iArr[i45];
                                        i4 = i47 + 1;
                                        int i49 = iArr[i47];
                                        if (!A02.A0C) {
                                            C0Q4 A015 = C0SI.A01(A02, i38);
                                            if (!A015.A07) {
                                                View view6 = A015.A05;
                                                if (view6 == null) {
                                                    A0C = C000200j.A0C("Unable to find View for tag: ", i38);
                                                    throw AnonymousClass000.A0G(A0C);
                                                }
                                                view6.measure(View.MeasureSpec.makeMeasureSpec(i46, 1073741824), View.MeasureSpec.makeMeasureSpec(i48, 1073741824));
                                                ViewParent parent2 = view6.getParent();
                                                if (parent2 instanceof C08W) {
                                                    parent2.requestLayout();
                                                }
                                                InterfaceC01130Be interfaceC01130Be5 = C0SI.A01(A02, i40).A06;
                                                if (interfaceC01130Be5 != null) {
                                                    interfaceC01130Be5.A46();
                                                }
                                                view6.layout(i42, i44, i46 + i42, i48 + i44);
                                                int i50 = i49 == 0 ? 4 : 0;
                                                if (view6.getVisibility() != i50) {
                                                    view6.setVisibility(i50);
                                                }
                                            }
                                        }
                                    } else if (i11 == 512) {
                                        int i51 = i7 + 1;
                                        int i52 = iArr[i7];
                                        int i53 = i51 + 1;
                                        int i54 = iArr[i51];
                                        int i55 = i53 + 1;
                                        int i56 = iArr[i53];
                                        int i57 = i55 + 1;
                                        int i58 = iArr[i55];
                                        i4 = i57 + 1;
                                        int i59 = iArr[i57];
                                        if (!A02.A0C) {
                                            A01 = C0SI.A01(A02, i52);
                                            if (!A01.A07) {
                                                View view7 = A01.A05;
                                                if (view7 == null) {
                                                    A0C = C000200j.A0C("Unable to find View for tag: ", i52);
                                                    throw AnonymousClass000.A0G(A0C);
                                                }
                                                InterfaceC01130Be interfaceC01130Be6 = A01.A06;
                                                if (interfaceC01130Be6 == null) {
                                                    A0C = AnonymousClass000.A0O("Unable to find ViewManager for view: ", A01);
                                                    throw AnonymousClass000.A0G(A0C);
                                                }
                                                interfaceC01130Be6.A7i(view7, i54, i56, i58, i59);
                                            }
                                        }
                                    } else if (i11 == 1024) {
                                        int i60 = i7 + 1;
                                        int i61 = iArr[i7];
                                        int i62 = i60 + 1;
                                        int i63 = iArr[i60];
                                        int i64 = i62 + 1;
                                        int i65 = iArr[i62];
                                        int i66 = i64 + 1;
                                        int i67 = iArr[i64];
                                        i4 = i66 + 1;
                                        int i68 = iArr[i66];
                                        if (!A02.A0C) {
                                            C0Q4 A016 = C0SI.A01(A02, i61);
                                            if (!A016.A07) {
                                                KeyEvent.Callback callback = A016.A05;
                                                if (callback == null) {
                                                    A0C = C000200j.A0C("Unable to find View for tag: ", i61);
                                                    throw AnonymousClass000.A0G(A0C);
                                                }
                                                if (callback instanceof C0OF) {
                                                    ((C0OF) callback).setOverflowInset(i63, i65, i67, i68);
                                                }
                                            }
                                        }
                                    } else if (i11 == 256) {
                                        i3 = i7 + 1;
                                        int i69 = iArr[i7];
                                        i2 = i8 + 1;
                                        Object obj5 = this.A05[i8];
                                        EventEmitterWrapper eventEmitterWrapper2 = obj5 != null ? (EventEmitterWrapper) obj5 : null;
                                        if (!A02.A0C) {
                                            ConcurrentHashMap concurrentHashMap = A02.A07;
                                            Integer valueOf = Integer.valueOf(i69);
                                            C0Q4 c0q4 = (C0Q4) concurrentHashMap.get(valueOf);
                                            if (c0q4 == null) {
                                                c0q4 = new C0Q4(null, null, i69, false);
                                                A02.A07.put(valueOf, c0q4);
                                            }
                                            EventEmitterWrapper eventEmitterWrapper3 = c0q4.A00;
                                            c0q4.A00 = eventEmitterWrapper2;
                                            if (eventEmitterWrapper3 != eventEmitterWrapper2 && eventEmitterWrapper3 != null) {
                                                eventEmitterWrapper3.destroy();
                                            }
                                            Queue<C02560Mq> queue = c0q4.A03;
                                            if (queue != null) {
                                                for (C02560Mq c02560Mq : queue) {
                                                    boolean z2 = c02560Mq.A04;
                                                    String str7 = c02560Mq.A03;
                                                    WritableMap writableMap = c02560Mq.A00;
                                                    if (z2) {
                                                        eventEmitterWrapper2.invokeUnique(str7, writableMap, c02560Mq.A01);
                                                    } else {
                                                        eventEmitterWrapper2.invoke(str7, writableMap, c02560Mq.A02);
                                                    }
                                                }
                                                c0q4.A03 = null;
                                            }
                                        }
                                    } else {
                                        if (i11 != 4096) {
                                            StringBuilder A0g2 = AnonymousClass000.A0g("Invalid type argument to IntBufferBatchMountItem: ");
                                            A0g2.append(i11);
                                            throw AnonymousClass000.A0E(AnonymousClass000.A0Q(" at index: ", A0g2, i7));
                                        }
                                        i2 = i8 + 1;
                                        Object obj6 = this.A05[i8];
                                        (obj6 != null ? (CppViewMutationsWrapper) obj6 : null).runCppViewMutations();
                                    }
                                    i8 = i2;
                                }
                                i7 = i3;
                                i8 = i2;
                            }
                        }
                        i7 = i4;
                    }
                }
                if (i6 > 0) {
                    ReactMarker.logFabricMarker(EnumC06690fz.FABRIC_BATCH_EXECUTION_END, null, i6);
                }
                Systrace.A02(8192L);
                return;
            }
            str3 = "IntBufferBatchMountItem";
            A1b = AnonymousClass000.A1b(i5);
            str4 = "Skipping batch of MountItems; was stopped [%d].";
        }
        C0GF.A08(str3, str4, A1b);
    }

    @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
    public final int getSurfaceId() {
        return this.A03;
    }

    public IntBufferBatchMountItem(int[] iArr, Object[] objArr, int i, int i2) {
        this.A03 = i;
        this.A00 = i2;
        this.A04 = iArr;
        this.A05 = objArr;
        this.A01 = iArr != null ? iArr.length : 0;
        this.A02 = objArr != null ? objArr.length : 0;
    }
}
