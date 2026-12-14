package kotlin;

import android.view.View;
import com.oculus.socialplatform.tablet.databinding.DataBinderMapperImpl;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.3xY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C3xY extends C3xe {
    public List<String> A00;
    public List<C3xe> A01;
    public Set<Class<? extends C3xe>> A02;

    @Override // kotlin.C3xe
    public final String convertBrIdToString(int i) {
        Iterator<C3xe> it = this.A01.iterator();
        while (it.hasNext()) {
            String convertBrIdToString = it.next().convertBrIdToString(i);
            if (convertBrIdToString != null) {
                return convertBrIdToString;
            }
        }
        if (A00()) {
            return convertBrIdToString(i);
        }
        return null;
    }

    @Override // kotlin.C3xe
    public final C3xa getDataBinder(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, int i) {
        Iterator<C3xe> it = this.A01.iterator();
        while (it.hasNext()) {
            C3xa dataBinder = it.next().getDataBinder(interfaceC01260Cc, viewArr, i);
            if (dataBinder != null) {
                return dataBinder;
            }
        }
        if (A00()) {
            return getDataBinder(interfaceC01260Cc, viewArr, i);
        }
        return null;
    }

    @Override // kotlin.C3xe
    public final int getLayoutId(String str) {
        Iterator<C3xe> it = this.A01.iterator();
        while (it.hasNext()) {
            int layoutId = it.next().getLayoutId(str);
            if (layoutId != 0) {
                return layoutId;
            }
        }
        if (A00()) {
            return getLayoutId(str);
        }
        return 0;
    }

    public C3xY(int i) {
        this.A02 = AnonymousClass001.A0q();
        this.A01 = new CopyOnWriteArrayList();
        this.A00 = new CopyOnWriteArrayList();
    }

    private boolean A00() {
        List<String> list = this.A00;
        Iterator<String> it = list.iterator();
        boolean z = false;
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            try {
                Class<?> cls = Class.forName(A0d);
                if (C3xe.class.isAssignableFrom(cls)) {
                    A01((C3xe) cls.newInstance());
                    list.remove(A0d);
                    z = true;
                }
            } catch (ClassNotFoundException unused) {
            } catch (IllegalAccessException | InstantiationException e) {
                C03K.A0K("unable to add feature mapper for ", A0d, e, "MergedDataBinderMapper");
            }
        }
        return z;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final void A01(C3xe c3xe) {
        if (this.A02.add(c3xe.getClass())) {
            this.A01.add(c3xe);
            Iterator<C3xe> it = c3xe.collectDependencies().iterator();
            while (it.hasNext()) {
                A01(it.next());
            }
        }
    }

    public C3xY() {
        this(0);
        A01(new DataBinderMapperImpl());
    }

    @Override // kotlin.C3xe
    public final C3xa getDataBinder(InterfaceC01260Cc interfaceC01260Cc, View view, int i) {
        Iterator<C3xe> it = this.A01.iterator();
        while (it.hasNext()) {
            C3xa dataBinder = it.next().getDataBinder(interfaceC01260Cc, view, i);
            if (dataBinder != null) {
                return dataBinder;
            }
        }
        if (A00()) {
            return getDataBinder(interfaceC01260Cc, view, i);
        }
        return null;
    }
}
