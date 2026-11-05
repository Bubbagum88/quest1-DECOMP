package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.0qQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C08410qQ implements C0EW {
    public static C08410qQ A00;

    @Override // kotlin.C0EW
    @NonNull
    public <T extends C0EV> T A1s(@NonNull Class<T> cls) {
        try {
            return cls.newInstance();
        } catch (IllegalAccessException | InstantiationException e) {
            throw AnonymousClass000.A0O(AnonymousClass000.A0R(cls, "Cannot create an instance of ", AnonymousClass000.A0b()), e);
        }
    }
}
