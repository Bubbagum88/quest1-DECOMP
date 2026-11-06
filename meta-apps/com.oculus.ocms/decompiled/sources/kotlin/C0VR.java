package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.0VR, reason: invalid class name */
/* loaded from: classes.dex */
public class C0VR implements C0ED {
    public static C0VR A00;

    @Override // kotlin.C0ED
    @NonNull
    public <T extends C0EC> T A1n(@NonNull Class<T> cls) {
        try {
            return cls.newInstance();
        } catch (IllegalAccessException e) {
            throw new RuntimeException(AnonymousClass000.A0N(cls, "Cannot create an instance of ", AnonymousClass000.A0U()), e);
        } catch (InstantiationException e2) {
            throw new RuntimeException(AnonymousClass000.A0N(cls, "Cannot create an instance of ", AnonymousClass000.A0U()), e2);
        }
    }
}
