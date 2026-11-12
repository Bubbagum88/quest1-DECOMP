package kotlin;

import androidx.annotation.NonNull;
import androidx.lifecycle.SavedStateHandleController;
import java.util.HashMap;

/* renamed from: X.0VN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0VN extends C0EL {

    @NonNull
    public final C0VO A00;

    @NonNull
    public final InterfaceC01020Dy A01;

    @NonNull
    public final String toString() {
        StringBuilder sbA0V = AnonymousClass000.A0V(128);
        AnonymousClass000.A10(this, "LoaderManager{", sbA0V);
        sbA0V.append(" in ");
        Class<?> cls = this.A01.getClass();
        sbA0V.append(cls.getSimpleName());
        AnonymousClass000.A10(cls, "{", sbA0V);
        return AnonymousClass000.A0Q("}}", sbA0V);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C0VN(@NonNull InterfaceC01020Dy interfaceC01020Dy, @NonNull C0EG c0eg) {
        this.A01 = interfaceC01020Dy;
        C0ED c0ed = C0VO.A01;
        String canonicalName = C0VO.class.getCanonicalName();
        if (canonicalName == null) {
            throw AnonymousClass000.A0G("Local and anonymous classes can not be ViewModels");
        }
        String strA0Q = AnonymousClass000.A0Q(canonicalName, AnonymousClass000.A0X("androidx.lifecycle.ViewModelProvider.DefaultKey:"));
        HashMap<String, C0EC> map = c0eg.A00;
        C0EC c0ecA00 = map.get(strA0Q);
        if (!C0VO.class.isInstance(c0ecA00)) {
            c0ecA00 = c0ed instanceof C0VS ? ((C0VS) c0ed).A00(C0VO.class, strA0Q) : c0ed.A1n(C0VO.class);
            C0EC c0ecPut = map.put(strA0Q, c0ecA00);
            if (c0ecPut != null) {
                c0ecPut.A01();
            }
        } else if (c0ed instanceof C0EE) {
            C0FW c0fw = (C0FW) ((C0EE) c0ed);
            SavedStateHandleController.A00(c0fw.A00, c0ecA00, c0fw.A01);
        }
        this.A00 = (C0VO) c0ecA00;
    }
}
