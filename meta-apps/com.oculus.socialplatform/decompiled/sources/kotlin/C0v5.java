package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.0v5, reason: invalid class name */
/* loaded from: classes.dex */
public class C0v5 implements InterfaceC01510En {
    public static C0v5 A00;

    @Override // kotlin.InterfaceC01510En
    @NonNull
    public <T extends C0Em> T create(@NonNull Class<T> cls) {
        try {
            return cls.newInstance();
        } catch (IllegalAccessException e) {
            throw new RuntimeException(AnonymousClass001.A0V(cls, "Cannot create an instance of ", AnonymousClass001.A0g()), e);
        } catch (InstantiationException e2) {
            throw new RuntimeException(AnonymousClass001.A0V(cls, "Cannot create an instance of ", AnonymousClass001.A0g()), e2);
        }
    }
}
