package X;

import android.app.Application;
import java.lang.reflect.InvocationTargetException;

/* renamed from: X.2HE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2HE extends C2IF {
    public static C2HE A01;
    public static final C2RP<Application> A02 = new C15V(3);
    public final Application A00;

    public C2HE(Application application) {
        this.A00 = application;
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/2Io;>(Ljava/lang/Class<TT;>;Landroid/app/Application;)TT; */
    public static final AbstractC45932Io A00(Application application, Class cls) {
        if (!AbstractC47802Rd.class.isAssignableFrom(cls)) {
            return AbstractC41751zO.A00(cls);
        }
        try {
            AbstractC45932Io abstractC45932Io = (AbstractC45932Io) cls.getConstructor(Application.class).newInstance(application);
            C12060fs.A0O(abstractC45932Io);
            return abstractC45932Io;
        } catch (IllegalAccessException e) {
            throw AnonymousClass000.A0e(AnonymousClass003.A0c("Cannot create an instance of ", cls), e);
        } catch (InstantiationException e2) {
            throw AnonymousClass000.A0e(AnonymousClass003.A0c("Cannot create an instance of ", cls), e2);
        } catch (NoSuchMethodException e3) {
            throw AnonymousClass000.A0e(AnonymousClass003.A0c("Cannot create an instance of ", cls), e3);
        } catch (InvocationTargetException e4) {
            throw AnonymousClass000.A0e(AnonymousClass003.A0c("Cannot create an instance of ", cls), e4);
        }
    }

    public C2HE() {
        this.A00 = null;
    }
}
