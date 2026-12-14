package kotlin;

import android.graphics.drawable.Drawable;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import androidx.annotation.CallSuper;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.socialplatform.R;
import java.lang.ref.WeakReference;
import java.util.Iterator;
import java.util.List;

@java.lang.Deprecated
/* renamed from: X.08C, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C08C<T extends View, Z> extends C0LD<Z> {
    public final T A00;
    public final C0L9 A01;

    @Override // kotlin.C0LD, kotlin.C0rZ
    @Nullable
    public final InterfaceC02350Kt getRequest() {
        Object tag = this.A00.getTag(R.id.glide_custom_view_target_tag);
        if (tag == null) {
            return null;
        }
        if (tag instanceof InterfaceC02350Kt) {
            return (InterfaceC02350Kt) tag;
        }
        throw AnonymousClass001.A0M("You must not call setTag() on a view Glide is targeting");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v9, types: [X.0L8, android.view.ViewTreeObserver$OnPreDrawListener] */
    @Override // kotlin.C0rZ
    @CallSuper
    public final void getSize(@NonNull C0L6 c0l6) {
        final C0L9 c0l9 = this.A01;
        View view = c0l9.A01;
        int paddingLeft = view.getPaddingLeft() + view.getPaddingRight();
        ViewGroup.LayoutParams layoutParams = view.getLayoutParams();
        int A00 = C0L9.A00(c0l9, view.getWidth(), layoutParams != null ? layoutParams.width : 0, paddingLeft);
        int paddingTop = view.getPaddingTop() + view.getPaddingBottom();
        ViewGroup.LayoutParams layoutParams2 = view.getLayoutParams();
        int A002 = C0L9.A00(c0l9, view.getHeight(), layoutParams2 != null ? layoutParams2.height : 0, paddingTop);
        if ((A00 > 0 || A00 == Integer.MIN_VALUE) && (A002 > 0 || A002 == Integer.MIN_VALUE)) {
            c0l6.A77(A00, A002);
            return;
        }
        List<C0L6> list = c0l9.A02;
        if (!list.contains(c0l6)) {
            list.add(c0l6);
        }
        if (c0l9.A00 == null) {
            ViewTreeObserver viewTreeObserver = view.getViewTreeObserver();
            ?? r0 = new ViewTreeObserver.OnPreDrawListener(c0l9) { // from class: X.0L8
                public final WeakReference<C0L9> A00;

                @Override // android.view.ViewTreeObserver.OnPreDrawListener
                public final boolean onPreDraw() {
                    C0L9 c0l92 = this.A00.get();
                    if (c0l92 == null) {
                        return true;
                    }
                    List<C0L6> list2 = c0l92.A02;
                    if (list2.isEmpty()) {
                        return true;
                    }
                    View view2 = c0l92.A01;
                    int paddingLeft2 = view2.getPaddingLeft() + view2.getPaddingRight();
                    ViewGroup.LayoutParams layoutParams3 = view2.getLayoutParams();
                    int A003 = C0L9.A00(c0l92, view2.getWidth(), layoutParams3 != null ? layoutParams3.width : 0, paddingLeft2);
                    int paddingTop2 = view2.getPaddingTop() + view2.getPaddingBottom();
                    ViewGroup.LayoutParams layoutParams4 = view2.getLayoutParams();
                    int A004 = C0L9.A00(c0l92, view2.getHeight(), layoutParams4 != null ? layoutParams4.height : 0, paddingTop2);
                    if (A003 <= 0 && A003 != Integer.MIN_VALUE) {
                        return true;
                    }
                    if (A004 <= 0 && A004 != Integer.MIN_VALUE) {
                        return true;
                    }
                    Iterator it = AnonymousClass002.A07(list2).iterator();
                    while (it.hasNext()) {
                        ((C0L6) it.next()).A77(A003, A004);
                    }
                    ViewTreeObserver viewTreeObserver2 = view2.getViewTreeObserver();
                    if (viewTreeObserver2.isAlive()) {
                        viewTreeObserver2.removeOnPreDrawListener(c0l92.A00);
                    }
                    c0l92.A00 = null;
                    list2.clear();
                    return true;
                }

                {
                    this.A00 = new WeakReference<>(c0l9);
                }
            };
            c0l9.A00 = r0;
            viewTreeObserver.addOnPreDrawListener(r0);
        }
    }

    @Override // kotlin.C0LD, kotlin.C0rZ
    @CallSuper
    public void onLoadCleared(@Nullable Drawable drawable) {
        C0L9 c0l9 = this.A01;
        ViewTreeObserver viewTreeObserver = c0l9.A01.getViewTreeObserver();
        if (viewTreeObserver.isAlive()) {
            viewTreeObserver.removeOnPreDrawListener(c0l9.A00);
        }
        c0l9.A00 = null;
        c0l9.A02.clear();
    }

    @Override // kotlin.C0rZ
    @CallSuper
    public final void removeCallback(@NonNull C0L6 c0l6) {
        this.A01.A02.remove(c0l6);
    }

    @Override // kotlin.C0LD, kotlin.C0rZ
    public final void setRequest(@Nullable InterfaceC02350Kt interfaceC02350Kt) {
        this.A00.setTag(R.id.glide_custom_view_target_tag, interfaceC02350Kt);
    }

    public final String toString() {
        return AnonymousClass001.A0W(this.A00, AnonymousClass001.A0j("Target for: "));
    }

    public C08C(@NonNull T t) {
        C0LR.A01(t);
        this.A00 = t;
        this.A01 = new C0L9(t);
    }

    @Override // kotlin.C0LD, kotlin.C0rZ
    @CallSuper
    public void onLoadStarted(@Nullable Drawable drawable) {
    }
}
