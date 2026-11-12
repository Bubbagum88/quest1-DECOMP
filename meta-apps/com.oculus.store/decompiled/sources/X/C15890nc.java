package X;

import android.os.IBinder;
import horizonos.app.volumetricwindow.VolumetricWindowManager;
import java.lang.reflect.Method;

/* renamed from: X.0nc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15890nc extends AbstractC29511bZ implements C1Hd<Method> {
    public C15890nc() {
        super(0);
    }

    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ Method ABD() throws NoSuchMethodException, SecurityException {
        Method declaredMethod = VolumetricWindowManager.class.getDeclaredMethod("getWindowToken", IBinder.class);
        declaredMethod.setAccessible(true);
        return declaredMethod;
    }
}
