package X;

import android.graphics.Matrix;
import android.graphics.RectF;
import android.util.SparseArray;
import android.util.SparseBooleanArray;
import android.view.View;
import android.view.ViewGroup;
import android.widget.PopupMenu;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.RootViewManager;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.ViewManager;
import java.util.HashMap;

/* renamed from: X.0Ag, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ag {
    public PopupMenu A00;
    public HashMap A01;
    public boolean A02;
    public final RectF A03;
    public final SparseArray A04;
    public final SparseArray A05;
    public final SparseBooleanArray A06;
    public final C0OQ A07;
    public final RootViewManager A08;
    public final C05w A09;
    public final C01U A0A;

    public static final synchronized ViewManager A01(C0Ag c0Ag, int i) {
        ViewManager viewManager;
        synchronized (c0Ag) {
            viewManager = (ViewManager) c0Ag.A04.get(i);
            if (viewManager == null) {
                throw C000200j.A03("ViewManager for tag ", " could not be found.\n", i);
            }
        }
        return viewManager;
    }

    public final synchronized View A04(int i) {
        View A00;
        A00 = A00(this, i);
        if (A00 == null) {
            throw C000200j.A03("Trying to resolve view with tag ", " which doesn't exist", i);
        }
        return A00;
    }

    @Deprecated
    public final synchronized void A05(int i, int i2, ReadableArray readableArray) {
        View A00 = A00(this, i);
        if (A00 == null) {
            StringBuilder A0g = AnonymousClass000.A0g("Trying to send command to a non-existing view with tag [");
            A0g.append(i);
            throw new C06740gD(AnonymousClass000.A0Q("] and command ", A0g, i2));
        }
        A01(this, i).receiveCommand(A00, i2, readableArray);
    }

    public final synchronized void A06(int i, String str, ReadableArray readableArray) {
        View A00 = A00(this, i);
        if (A00 == null) {
            throw new C06740gD(C000200j.A09(i, "Trying to send command to a non-existing view with tag [", "] and command ", str));
        }
        ViewManager A01 = A01(this, i);
        C0OL delegate = A01.getDelegate();
        if (delegate != null) {
            delegate.A01(A00, str, readableArray);
        } else {
            A01.receiveCommand(A00, str, readableArray);
        }
    }

    public final synchronized void A07(View view) {
        if (view != null) {
            SparseArray sparseArray = this.A04;
            if (sparseArray.get(view.getId()) != null) {
                if (!this.A06.get(view.getId())) {
                    A01(this, view.getId()).onDropViewInstance(view);
                }
                ViewManager viewManager = (ViewManager) sparseArray.get(view.getId());
                if ((view instanceof ViewGroup) && (viewManager instanceof ViewGroupManager)) {
                    ViewGroup viewGroup = (ViewGroup) view;
                    ViewGroupManager viewGroupManager = (ViewGroupManager) viewManager;
                    int childCount = viewGroupManager.getChildCount(viewGroup);
                    while (true) {
                        childCount--;
                        if (childCount < 0) {
                            break;
                        }
                        View childAt = viewGroupManager.getChildAt(viewGroup, childCount);
                        if (childAt == null) {
                            C0GF.A05("NativeViewHierarchyManager", "Unable to drop null child view");
                        } else if (this.A05.get(childAt.getId()) != null) {
                            A07(childAt);
                        }
                    }
                    viewGroupManager.removeAllViews(viewGroup);
                }
                this.A05.remove(view.getId());
                sparseArray.remove(view.getId());
            }
        }
    }

    public final synchronized void A08(C006008i c006008i, int i) {
        try {
            A01(this, i).updateProperties(A04(i), c006008i);
        } catch (C0OJ e) {
            C0GF.A07("NativeViewHierarchyManager", C000200j.A0C("Unable to update properties for view tag ", i), e);
        }
    }

    public final synchronized void A09(int[] iArr, int i) {
        View A00 = A00(this, i);
        if (A00 == null) {
            throw new C0DJ(C000200j.A07(i, "No native view for ", " currently exists"));
        }
        View view = (View) C08U.A00(A00);
        if (view == null) {
            throw new C0DJ(C000200j.A07(i, "Native view ", " is no longer on screen"));
        }
        A03(view, iArr);
        int i2 = iArr[0];
        int i3 = iArr[1];
        A03(A00, iArr);
        iArr[0] = iArr[0] - i2;
        iArr[1] = iArr[1] - i3;
    }

    public C0Ag(C05w c05w) {
        RootViewManager rootViewManager = new RootViewManager();
        this.A07 = new C0OQ();
        this.A0A = new C01U();
        this.A03 = new RectF();
        this.A09 = c05w;
        this.A05 = new SparseArray();
        this.A04 = new SparseArray();
        this.A06 = new SparseBooleanArray();
        this.A08 = rootViewManager;
    }

    public static View A00(C0Ag c0Ag, int i) {
        return (View) c0Ag.A05.get(i);
    }

    private void A03(View view, int[] iArr) {
        RectF rectF = this.A03;
        rectF.set(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, view.getWidth(), view.getHeight());
        while (true) {
            Matrix matrix = view.getMatrix();
            if (!matrix.isIdentity()) {
                matrix.mapRect(rectF);
            }
            rectF.offset(view.getLeft(), view.getTop());
            Object parent = view.getParent();
            if (!(parent instanceof View)) {
                float f = rectF.left;
                iArr[0] = Math.round(f);
                float f2 = rectF.top;
                iArr[1] = Math.round(f2);
                iArr[2] = Math.round(rectF.right - f);
                iArr[3] = Math.round(rectF.bottom - f2);
                return;
            }
            view = (View) parent;
            rectF.offset(-view.getScrollX(), -view.getScrollY());
        }
    }

    public static String A02(ViewGroup viewGroup, ViewGroupManager viewGroupManager, int[] iArr, int[] iArr2, AnonymousClass074[] anonymousClass074Arr) {
        StringBuilder A0e = AnonymousClass000.A0e();
        if (viewGroup != null) {
            StringBuilder A0h = AnonymousClass000.A0h("View tag:");
            AnonymousClass001.A0V(viewGroup, A0h);
            A0h.append(" View Type:");
            AnonymousClass000.A14(viewGroup.getClass(), A0h);
            A0e.append(AnonymousClass000.A0P("\n", A0h));
            A0e.append(C000200j.A07(viewGroupManager.getChildCount(viewGroup), "  children(", "): [\n"));
            for (int i = 0; viewGroupManager.getChildAt(viewGroup, i) != null; i += 16) {
                int i2 = 0;
                while (true) {
                    int i3 = i + i2;
                    if (viewGroupManager.getChildAt(viewGroup, i3) != null && i2 < 16) {
                        StringBuilder A0e2 = AnonymousClass000.A0e();
                        AnonymousClass001.A0V(viewGroupManager.getChildAt(viewGroup, i3), A0e2);
                        A0e.append(AnonymousClass000.A0P(",", A0e2));
                        i2++;
                    }
                }
                A0e.append("\n");
            }
            A0e.append(" ],\n");
        }
        if (iArr != null) {
            int length = iArr.length;
            A0e.append(C000200j.A07(length, "  indicesToRemove(", "): [\n"));
            for (int i4 = 0; i4 < length; i4 += 16) {
                int i5 = 0;
                while (true) {
                    int i6 = i4 + i5;
                    if (i6 < length && i5 < 16) {
                        StringBuilder A0e3 = AnonymousClass000.A0e();
                        A0e3.append(iArr[i6]);
                        A0e.append(AnonymousClass000.A0P(",", A0e3));
                        i5++;
                    }
                }
                A0e.append("\n");
            }
            A0e.append(" ],\n");
        }
        if (anonymousClass074Arr != null) {
            int length2 = anonymousClass074Arr.length;
            A0e.append(C000200j.A07(length2, "  viewsToAdd(", "): [\n"));
            for (int i7 = 0; i7 < length2; i7 += 16) {
                int i8 = 0;
                while (true) {
                    int i9 = i7 + i8;
                    if (i9 < length2 && i8 < 16) {
                        AnonymousClass074 anonymousClass074 = anonymousClass074Arr[i9];
                        A0e.append(C000200j.A0I("[", ",", "],", anonymousClass074.A00, anonymousClass074.A01));
                        i8++;
                    }
                }
                A0e.append("\n");
            }
            A0e.append(" ],\n");
        }
        if (iArr2 != null) {
            int length3 = iArr2.length;
            A0e.append(C000200j.A07(length3, "  tagsToDelete(", "): [\n"));
            for (int i10 = 0; i10 < length3; i10 += 16) {
                int i11 = 0;
                while (true) {
                    int i12 = i10 + i11;
                    if (i12 < length3 && i11 < 16) {
                        StringBuilder A0e4 = AnonymousClass000.A0e();
                        A0e4.append(iArr2[i12]);
                        A0e.append(AnonymousClass000.A0P(",", A0e4));
                        i11++;
                    }
                }
                A0e.append("\n");
            }
            A0e.append(" ]\n");
        }
        return A0e.toString();
    }
}
