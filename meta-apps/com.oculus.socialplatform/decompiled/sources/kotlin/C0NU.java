package kotlin;

import android.app.Application;
import androidx.annotation.NonNull;
import java.lang.reflect.InvocationTargetException;

/* renamed from: X.0NU, reason: invalid class name */
/* loaded from: classes.dex */
public class C0NU extends C0v5 {
    public static C0NU A01;
    public Application A00;

    @Override // kotlin.C0v5, kotlin.InterfaceC01510En
    @NonNull
    public final <T extends C0Em> T create(@NonNull Class<T> cls) {
        if (!C0vE.class.isAssignableFrom(cls)) {
            return (T) super.create(cls);
        }
        try {
            return (T) AnonymousClass001.A0Q(this.A00, cls.getConstructor(Application.class));
        } catch (IllegalAccessException e) {
            throw new RuntimeException(AnonymousClass001.A0V(cls, "Cannot create an instance of ", AnonymousClass001.A0g()), e);
        } catch (InstantiationException e2) {
            throw new RuntimeException(AnonymousClass001.A0V(cls, "Cannot create an instance of ", AnonymousClass001.A0g()), e2);
        } catch (NoSuchMethodException e3) {
            throw new RuntimeException(AnonymousClass001.A0V(cls, "Cannot create an instance of ", AnonymousClass001.A0g()), e3);
        } catch (InvocationTargetException e4) {
            throw new RuntimeException(AnonymousClass001.A0V(cls, "Cannot create an instance of ", AnonymousClass001.A0g()), e4);
        }
    }

    public C0NU(@NonNull Application application) {
        this.A00 = application;
    }
}
