package X;

import android.graphics.Rect;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.common.mapbuffer.ReadableMapBuffer;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.views.view.ReactViewManager;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.0N1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0N1 implements InterfaceC01130Be {
    public static final C0N1 A00 = new C0N1();
    public static final ReactViewManager A01 = new ReactViewManager();

    @Override // X.InterfaceC01130Be
    public final View A1z(C0OQ c0oq, C08J c08j, C0OD c0od, Object obj, int i) {
        C0U5.A04(c0od, 1);
        C0U5.A04(c0oq, 4);
        View createView = A01.createView(i, c0od, obj instanceof C006008i ? (C006008i) obj : null, c08j, c0oq);
        if (obj instanceof ReadableMapBuffer) {
            C0N1 c0n1 = A00;
            if (createView == null) {
                C0U5.A06("CHECK_CAST");
                throw null;
            }
            c0n1.A8H(createView, obj);
        }
        C0U5.A01(createView);
        return createView;
    }

    @Override // X.InterfaceC01130Be
    public final void A5S(View view) {
        C0U5.A04(view, 0);
        A01.onDropViewInstance(view);
    }

    @Override // X.InterfaceC01130Be
    public final void A6t(View view, int i, ReadableArray readableArray) {
        C0U5.A04(view, 0);
        A01.receiveCommand(readableArray, (C0BO) view, i);
    }

    @Override // X.InterfaceC01130Be
    public final void A6u(View view, String str, ReadableArray readableArray) {
        C0U5.A04(view, 0);
        C0U5.A04(str, 1);
        A01.receiveCommand(readableArray, (C0BO) view, str);
    }

    @Override // X.InterfaceC01130Be
    public final void A7i(View view, int i, int i2, int i3, int i4) {
        C0U5.A04(view, 0);
        A01.setPadding(view, i, i2, i3, i4);
    }

    @Override // X.InterfaceC01130Be
    public final void A8F(View view, Object obj) {
        C0U5.A04(view, 0);
    }

    @Override // X.InterfaceC01130Be
    public final void A8H(View view, Object obj) {
        boolean A2f;
        EnumC001702i enumC001702i;
        int A36;
        C0A8 c0a8;
        String str;
        int i;
        int i2;
        String str2;
        int i3;
        C0U5.A04(view, 0);
        if (!(obj instanceof ReadableMapBuffer)) {
            A01.updateProperties(view, obj instanceof C006008i ? (C006008i) obj : null);
            return;
        }
        C0BO c0bo = (C0BO) view;
        ReactViewManager reactViewManager = A01;
        C0QD<C0Q8> c0qd = (C0QD) obj;
        C0U5.A04(c0bo, 0);
        C0U5.A04(c0qd, 2);
        for (C0Q8 c0q8 : c0qd) {
            int A39 = c0q8.A39();
            if (A39 != 46) {
                if (A39 == 100) {
                    for (C0Q8 c0q82 : c0q8.A3I()) {
                        A36 = c0q82.A39();
                        switch (A36) {
                            case 0:
                                i3 = 3;
                                break;
                            case 1:
                                i3 = 1;
                                break;
                            case 2:
                                i3 = 2;
                                break;
                            case 3:
                                i3 = 4;
                                break;
                            case 4:
                                i3 = 5;
                                break;
                            case 5:
                                i3 = 6;
                                break;
                            case 6:
                                i3 = 0;
                                break;
                            default:
                                str = "Unknown key for border width: ";
                                throw AnonymousClass000.A0E(C000200j.A0C(str, A36));
                        }
                        double A2s = c0q82.A2s();
                        if (!Double.isNaN(A2s)) {
                            reactViewManager.setBorderWidth(c0bo, i3, (float) A2s);
                        }
                    }
                } else if (A39 != 101) {
                    C0Dk c0Dk = null;
                    switch (A39) {
                        case 0:
                            C0QD<C0Q8> A3I = c0q8.A3I();
                            ArrayList A0i = AnonymousClass000.A0i();
                            for (C0Q8 c0q83 : A3I) {
                                C01340Dj c01340Dj = new C01340Dj();
                                C0QD A3I2 = c0q83.A3I();
                                c01340Dj.putString("name", A3I2.getString(0));
                                if (A3I2.contains(1)) {
                                    c01340Dj.putString("label", A3I2.getString(1));
                                }
                                A0i.add(c01340Dj);
                            }
                            reactViewManager.setAccessibilityActions(c0bo, new C0Dk(A0i));
                            break;
                        case 1:
                            String A3l = c0q8.A3l();
                            reactViewManager.setAccessibilityHint(c0bo, A3l.length() > 0 ? A3l : null);
                            break;
                        case 2:
                            String A3l2 = c0q8.A3l();
                            reactViewManager.setAccessibilityLabel(c0bo, A3l2.length() > 0 ? A3l2 : null);
                            break;
                        case 3:
                            C0QD A3I3 = c0q8.A3I();
                            if (A3I3.getCount() != 0) {
                                c0Dk = new C0Dk();
                                Iterator it = A3I3.iterator();
                                while (it.hasNext()) {
                                    c0Dk.pushString(((C0Q8) it.next()).A3l());
                                }
                            }
                            reactViewManager.setAccessibilityLabelledBy(c0bo, C0QZ.A00(c0Dk));
                            break;
                        case 4:
                            int A362 = c0q8.A36();
                            int i4 = 0;
                            if (A362 != 0) {
                                if (A362 == 1) {
                                    i4 = 1;
                                } else if (A362 == 2) {
                                    i4 = 2;
                                }
                            }
                            c0bo.setAccessibilityLiveRegion(i4);
                            break;
                        case 5:
                            String A3l3 = c0q8.A3l();
                            reactViewManager.setAccessibilityRole(c0bo, A3l3.length() > 0 ? A3l3 : null);
                            break;
                        case 6:
                            C0QD A3I4 = c0q8.A3I();
                            C01340Dj c01340Dj2 = new C01340Dj();
                            c01340Dj2.putBoolean("selected", A3I4.getBoolean(3));
                            c01340Dj2.putBoolean(BaseViewManager.STATE_BUSY, A3I4.getBoolean(0));
                            c01340Dj2.putBoolean(BaseViewManager.STATE_EXPANDED, A3I4.getBoolean(2));
                            c01340Dj2.putBoolean(DialogButtonText.DIALOG_BUTTON_DISABLED_KEY, A3I4.getBoolean(1));
                            int i5 = A3I4.getInt(4);
                            if (i5 == 0) {
                                c01340Dj2.putBoolean(BaseViewManager.STATE_CHECKED, false);
                            } else if (i5 == 1) {
                                c01340Dj2.putBoolean(BaseViewManager.STATE_CHECKED, true);
                            } else if (i5 == 2) {
                                c01340Dj2.putString(BaseViewManager.STATE_CHECKED, BaseViewManager.STATE_MIXED);
                            }
                            reactViewManager.setViewState(c0bo, c01340Dj2);
                            break;
                        case 7:
                            String A3l4 = c0q8.A3l();
                            C01340Dj c01340Dj3 = new C01340Dj();
                            if (A3l4.length() > 0) {
                                c01340Dj3.putString("text", A3l4);
                            }
                            reactViewManager.setAccessibilityValue(c0bo, c01340Dj3);
                            break;
                        case 8:
                            c0bo.setFocusable(c0q8.A2f());
                            break;
                        case 9:
                            int A363 = c0q8.A36();
                            c0bo.setBackfaceVisibility(A363 != 1 ? A363 != 2 ? "auto" : "hidden" : "visible");
                            break;
                        case 10:
                            int A364 = c0q8.A36();
                            reactViewManager.setBackgroundColor(c0bo, A364 != Integer.MAX_VALUE ? A364 : 0);
                            break;
                        case 11:
                            for (C0Q8 c0q84 : c0q8.A3I()) {
                                A36 = c0q84.A39();
                                switch (A36) {
                                    case 0:
                                        i2 = 3;
                                        break;
                                    case 1:
                                        i2 = 1;
                                        break;
                                    case 2:
                                        i2 = 2;
                                        break;
                                    case 3:
                                        i2 = 4;
                                        break;
                                    case 4:
                                        i2 = 5;
                                        break;
                                    case 5:
                                        i2 = 6;
                                        break;
                                    case 6:
                                        i2 = 0;
                                        break;
                                    default:
                                        str = "Unknown key for border color: ";
                                        throw AnonymousClass000.A0E(C000200j.A0C(str, A36));
                                }
                                int A365 = c0q84.A36();
                                Integer valueOf = Integer.valueOf(A365);
                                if (A365 == -1) {
                                    valueOf = null;
                                }
                                reactViewManager.setBorderColor(c0bo, i2, valueOf);
                            }
                            break;
                        case 12:
                            for (C0Q8 c0q85 : c0q8.A3I()) {
                                A36 = c0q85.A39();
                                switch (A36) {
                                    case 0:
                                        i = 1;
                                        break;
                                    case 1:
                                        i = 2;
                                        break;
                                    case 2:
                                        i = 3;
                                        break;
                                    case 3:
                                        i = 4;
                                        break;
                                    case 4:
                                        i = 5;
                                        break;
                                    case 5:
                                        i = 6;
                                        break;
                                    case 6:
                                        i = 8;
                                        break;
                                    case 7:
                                        i = 7;
                                        break;
                                    case 8:
                                        i = 0;
                                        break;
                                    default:
                                        str = "Unknown key for border style: ";
                                        throw AnonymousClass000.A0E(C000200j.A0C(str, A36));
                                }
                                double A2s2 = c0q85.A2s();
                                if (!Double.isNaN(A2s2)) {
                                    reactViewManager.setBorderRadius(c0bo, i, (float) A2s2);
                                }
                            }
                            break;
                        case 13:
                            C0QD A3I5 = c0q8.A3I();
                            if (A3I5.contains(8)) {
                                int i6 = (int) A3I5.getDouble(8);
                                c0bo.setBorderStyle(i6 != 0 ? i6 != 1 ? i6 != 2 ? null : "dashed" : "dotted" : "solid");
                                break;
                            } else {
                                break;
                            }
                        default:
                            switch (A39) {
                                case 15:
                                    reactViewManager.setElevation(c0bo, (float) c0q8.A2s());
                                    continue;
                                case 16:
                                    reactViewManager.setFocusable(c0bo, c0q8.A2f());
                                    continue;
                                case 17:
                                    reactViewManager.setTVPreferredFocus(c0bo, c0q8.A2f());
                                    continue;
                                case 18:
                                    C0QD A3I6 = c0q8.A3I();
                                    c0bo.A02 = new Rect((int) C0C2.A02((float) A3I6.getDouble(1)), (int) C0C2.A02((float) A3I6.getDouble(0)), (int) C0C2.A02((float) A3I6.getDouble(2)), (int) C0C2.A02((float) A3I6.getDouble(3)));
                                    continue;
                                case 19:
                                    int A366 = c0q8.A36();
                                    int i7 = 0;
                                    if (A366 != 0) {
                                        if (A366 == 1) {
                                            i7 = 1;
                                        } else if (A366 == 2) {
                                            i7 = 2;
                                        } else if (A366 == 3) {
                                            i7 = 4;
                                        }
                                    }
                                    c0bo.setImportantForAccessibility(i7);
                                    continue;
                                case 20:
                                    reactViewManager.setNativeBackground(c0bo, A00(c0q8.A3I()));
                                    continue;
                                case 21:
                                    reactViewManager.setNativeForeground(c0bo, A00(c0q8.A3I()));
                                    continue;
                                case 22:
                                    String A3l5 = c0q8.A3l();
                                    reactViewManager.setNativeId(c0bo, A3l5.length() > 0 ? A3l5 : null);
                                    continue;
                                case 23:
                                    c0bo.A06 = c0q8.A2f();
                                    continue;
                                case 24:
                                    c0bo.setOpacityIfPossible((float) c0q8.A2s());
                                    continue;
                                case 25:
                                    A36 = c0q8.A36();
                                    if (A36 == 0) {
                                        c0a8 = C0A8.AUTO;
                                    } else if (A36 == 1) {
                                        c0a8 = C0A8.NONE;
                                    } else if (A36 == 2) {
                                        c0a8 = C0A8.BOX_NONE;
                                    } else {
                                        if (A36 != 3) {
                                            str = "Unknown value for pointer events: ";
                                            throw AnonymousClass000.A0E(C000200j.A0C(str, A36));
                                        }
                                        c0a8 = C0A8.BOX_ONLY;
                                    }
                                    c0bo.A04 = c0a8;
                                    continue;
                                case 26:
                                    A2f = c0q8.A2f();
                                    enumC001702i = EnumC001702i.ENTER;
                                    break;
                                case 27:
                                    A2f = c0q8.A2f();
                                    enumC001702i = EnumC001702i.LEAVE;
                                    break;
                                case 28:
                                    A2f = c0q8.A2f();
                                    enumC001702i = EnumC001702i.MOVE;
                                    break;
                                case 29:
                                    c0bo.setRemoveClippedSubviews(c0q8.A2f());
                                    continue;
                                case 30:
                                    reactViewManager.setRenderToHardwareTexture(c0bo, c0q8.A2f());
                                    continue;
                                case 31:
                                    int A367 = c0q8.A36();
                                    int i8 = A367 != Integer.MAX_VALUE ? A367 : -16777216;
                                    c0bo.setOutlineAmbientShadowColor(i8);
                                    c0bo.setOutlineSpotShadowColor(i8);
                                    continue;
                                case 32:
                                    String A3l6 = c0q8.A3l();
                                    reactViewManager.setTestId(c0bo, A3l6.length() > 0 ? A3l6 : null);
                                    continue;
                                case 33:
                                    C0QD A3I7 = c0q8.A3I();
                                    C0Dk c0Dk2 = new C0Dk();
                                    Iterator it2 = A3I7.iterator();
                                    while (it2.hasNext()) {
                                        c0Dk2.pushDouble(((C0Q8) it2.next()).A2s());
                                    }
                                    reactViewManager.setTransform(c0Dk2, c0bo);
                                    continue;
                                case 34:
                                    reactViewManager.setZIndex(c0bo, c0q8.A36());
                                    continue;
                                default:
                                    switch (A39) {
                                        case 38:
                                            A2f = c0q8.A2f();
                                            enumC001702i = EnumC001702i.ENTER_CAPTURE;
                                            break;
                                        case 39:
                                            A2f = c0q8.A2f();
                                            enumC001702i = EnumC001702i.LEAVE_CAPTURE;
                                            break;
                                        case 40:
                                            A2f = c0q8.A2f();
                                            enumC001702i = EnumC001702i.MOVE_CAPTURE;
                                            break;
                                        case 41:
                                            A2f = c0q8.A2f();
                                            enumC001702i = EnumC001702i.OUT;
                                            break;
                                        case 42:
                                            A2f = c0q8.A2f();
                                            enumC001702i = EnumC001702i.OUT_CAPTURE;
                                            break;
                                        case 43:
                                            A2f = c0q8.A2f();
                                            enumC001702i = EnumC001702i.OVER;
                                            break;
                                        case 44:
                                            A2f = c0q8.A2f();
                                            enumC001702i = EnumC001702i.OVER_CAPTURE;
                                            break;
                                    }
                            }
                            BaseViewManager.setPointerEventsFlag(c0bo, enumC001702i, A2f);
                            break;
                    }
                } else {
                    A36 = c0q8.A36();
                    if (A36 == 0) {
                        str2 = "visible";
                    } else if (A36 == 1) {
                        str2 = "hidden";
                    } else {
                        if (A36 != 2) {
                            str = "Unknown overflow value: ";
                            throw AnonymousClass000.A0E(C000200j.A0C(str, A36));
                        }
                        str2 = AndroidPanelApp.IPC_COMMAND_AUTOMATION_COMMAND_SCROLL;
                    }
                    c0bo.setOverflow(str2);
                }
            }
        }
    }

    @Override // X.InterfaceC01130Be
    public final Object A8J(View view, C08J c08j, Object obj) {
        return null;
    }

    @Override // X.InterfaceC01130Be
    public final /* bridge */ /* synthetic */ ViewGroupManager A46() {
        return A01;
    }

    @Override // X.InterfaceC01130Be
    public final String getName() {
        String name = A01.getName();
        C0U5.A01(name);
        return name;
    }

    public static final ReadableMap A00(C0QD c0qd) {
        if (c0qd.getCount() == 0) {
            return null;
        }
        int i = c0qd.getInt(0);
        C01340Dj c01340Dj = new C01340Dj();
        if (i == 0) {
            c01340Dj.putString("type", "ThemeAttrAndroid");
            c01340Dj.putString("attribute", c0qd.getString(1));
            return c01340Dj;
        }
        if (i != 1) {
            throw AnonymousClass000.A0E(C000200j.A0C("Unknown native drawable: ", i));
        }
        c01340Dj.putString("type", "RippleAndroid");
        if (c0qd.contains(2)) {
            c01340Dj.putInt("color", c0qd.getInt(2));
        }
        c01340Dj.putBoolean("borderless", c0qd.getBoolean(3));
        if (!c0qd.contains(4)) {
            return c01340Dj;
        }
        c01340Dj.putDouble("rippleRadius", c0qd.getDouble(4));
        return c01340Dj;
    }
}
