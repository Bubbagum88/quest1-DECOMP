package kotlin;

import android.app.Application;
import androidx.annotation.NonNull;
import java.lang.reflect.InvocationTargetException;

/* renamed from: X.0FU, reason: invalid class name */
/* loaded from: classes.dex */
public class C0FU extends C0VR {
    public static C0FU A01;
    public Application A00;

    @Override // kotlin.C0VR, kotlin.C0ED
    @NonNull
    public final <T extends C0EC> T A1n(@NonNull Class<T> cls) {
        if (!C0VZ.class.isAssignableFrom(cls)) {
            return (T) super.A1n(cls);
        }
        try {
            return cls.getConstructor(Application.class).newInstance(this.A00);
        } catch (IllegalAccessException e) {
            throw new RuntimeException(AnonymousClass000.A0N(cls, "Cannot create an instance of ", AnonymousClass000.A0U()), e);
        } catch (InstantiationException e2) {
            throw new RuntimeException(AnonymousClass000.A0N(cls, "Cannot create an instance of ", AnonymousClass000.A0U()), e2);
        } catch (NoSuchMethodException e3) {
            throw new RuntimeException(AnonymousClass000.A0N(cls, "Cannot create an instance of ", AnonymousClass000.A0U()), e3);
        } catch (InvocationTargetException e4) {
            throw new RuntimeException(AnonymousClass000.A0N(cls, "Cannot create an instance of ", AnonymousClass000.A0U()), e4);
        }
    }

    public C0FU(@NonNull Application application) {
        this.A00 = application;
    }
}
