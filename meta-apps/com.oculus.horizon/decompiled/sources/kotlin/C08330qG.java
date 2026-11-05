package kotlin;

import androidx.annotation.NonNull;
import androidx.lifecycle.SavedStateHandleController;
import com.facebook.FacebookSdk;
import java.util.HashMap;

/* renamed from: X.0qG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08330qG extends AbstractC01740Ee {

    @NonNull
    public final C08350qK A00;

    @NonNull
    public final C0EH A01;

    @NonNull
    public final String toString() {
        StringBuilder sbA0c = AnonymousClass000.A0c(FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
        AnonymousClass000.A15(this, "LoaderManager{", sbA0c);
        sbA0c.append(" in ");
        Class<?> cls = this.A01.getClass();
        sbA0c.append(cls.getSimpleName());
        AnonymousClass000.A15(cls, "{", sbA0c);
        return AnonymousClass000.A0U("}}", sbA0c);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C08330qG(@NonNull C0EH c0eh, @NonNull C0EZ c0ez) {
        this.A01 = c0eh;
        C0EW c0ew = C08350qK.A01;
        String canonicalName = C08350qK.class.getCanonicalName();
        if (canonicalName == null) {
            throw AnonymousClass000.A0H("Local and anonymous classes can not be ViewModels");
        }
        String strA0U = AnonymousClass000.A0U(canonicalName, AnonymousClass000.A0e("androidx.lifecycle.ViewModelProvider.DefaultKey:"));
        HashMap<String, C0EV> map = c0ez.A00;
        C0EV c0evA00 = map.get(strA0U);
        if (!C08350qK.class.isInstance(c0evA00)) {
            c0evA00 = c0ew instanceof AbstractC08420qR ? ((AbstractC08420qR) c0ew).A00(C08350qK.class, strA0U) : c0ew.A1s(C08350qK.class);
            C0EV c0evPut = map.put(strA0U, c0evA00);
            if (c0evPut != null) {
                c0evPut.A01();
            }
        } else if (c0ew instanceof C0EX) {
            C09L c09l = (C09L) ((C0EX) c0ew);
            SavedStateHandleController.A00(c09l.A00, c0evA00, c09l.A01);
        }
        this.A00 = (C08350qK) c0evA00;
    }
}
