package X;

import android.content.Context;
import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import java.lang.reflect.InvocationTargetException;

/* renamed from: X.1fX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC03471fX implements C1FY {
    public final int A00;
    public final Context A01;
    public final Looper A02;
    public final InterfaceC04451iM A03;
    public final C04051hI A04;
    public final AbstractC04071hK A05;
    public final C1h4 A06;
    public final C03441fO A07;
    public final InterfaceC04611ih A08;
    public final String A09;

    public AbstractC03471fX(Context context, InterfaceC04451iM interfaceC04451iM, C04051hI c04051hI, C04141hS c04141hS) {
        C0xF.A02(context, "Null context is not permitted.");
        C0xF.A02(c04051hI, "Api must not be null.");
        C0xF.A02(c04141hS, "Settings must not be null; use Settings.DEFAULT_SETTINGS instead.");
        this.A01 = context.getApplicationContext();
        String str = null;
        if (AnonymousClass003.A0v(Build.VERSION.SDK_INT, 30)) {
            try {
                str = (String) Context.class.getMethod("getAttributionTag", new Class[0]).invoke(context, new Object[0]);
            } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException unused) {
            }
        }
        this.A09 = str;
        this.A04 = c04051hI;
        this.A03 = interfaceC04451iM;
        this.A02 = c04141hS.A00;
        this.A06 = new C1h4(interfaceC04451iM, c04051hI, str);
        this.A05 = new AbstractC04071hK(this) { // from class: X.1hr
            public final AbstractC03471fX A00;

            {
                this.A00 = this;
            }
        };
        C03441fO A01 = C03441fO.A01(this.A01);
        this.A07 = A01;
        this.A00 = A01.A09.getAndIncrement();
        this.A08 = c04141hS.A01;
        Handler handler = this.A07.A04;
        handler.sendMessage(handler.obtainMessage(7, this));
    }
}
