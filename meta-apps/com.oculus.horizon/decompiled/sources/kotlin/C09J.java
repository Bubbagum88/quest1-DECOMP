package kotlin;

import android.app.Application;
import androidx.annotation.NonNull;
import java.lang.reflect.InvocationTargetException;

/* renamed from: X.09J, reason: invalid class name */
/* loaded from: classes.dex */
public class C09J extends C08410qQ {
    public static C09J A01;
    public Application A00;

    @Override // kotlin.C08410qQ, kotlin.C0EW
    @NonNull
    public final <T extends C0EV> T A1s(@NonNull Class<T> cls) {
        if (!C04870fv.class.isAssignableFrom(cls)) {
            return (T) super.A1s(cls);
        }
        try {
            return cls.getConstructor(Application.class).newInstance(this.A00);
        } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e) {
            throw AnonymousClass000.A0O(AnonymousClass000.A0R(cls, "Cannot create an instance of ", AnonymousClass000.A0b()), e);
        }
    }

    public C09J(@NonNull Application application) {
        this.A00 = application;
    }
}
