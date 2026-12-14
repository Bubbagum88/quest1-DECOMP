package kotlin;

import android.app.Application;
import androidx.annotation.NonNull;
import java.lang.reflect.InvocationTargetException;

/* renamed from: X.9Y, reason: invalid class name */
/* loaded from: classes.dex */
public class C9Y extends KW {
    public static C9Y A01;
    public Application A00;

    public static RuntimeException A00(Object obj, Throwable th) {
        return new RuntimeException("Cannot create an instance of " + obj, th);
    }

    @Override // kotlin.KW, kotlin.EF
    @NonNull
    public final <T extends EE> T A0q(@NonNull Class<T> cls) {
        if (!C0097Ke.class.isAssignableFrom(cls)) {
            return (T) super.A0q(cls);
        }
        try {
            return cls.getConstructor(Application.class).newInstance(this.A00);
        } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e) {
            throw A00(cls, e);
        }
    }

    public C9Y(@NonNull Application application) {
        this.A00 = application;
    }
}
