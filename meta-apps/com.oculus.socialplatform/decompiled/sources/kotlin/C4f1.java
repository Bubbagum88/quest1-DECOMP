package kotlin;

import android.content.Context;
import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.api.internal.zaag;
import java.lang.reflect.InvocationTargetException;
import kotlin.InterfaceC17594ff;
import org.checkerframework.checker.initialization.qual.NotOnlyInitialized;

@KeepForSdk
/* renamed from: X.4f1, reason: invalid class name */
/* loaded from: classes3.dex */
public abstract class C4f1<O extends InterfaceC17594ff> implements InterfaceC17704fq<O> {
    public final int A00;
    public final Context A01;
    public final Looper A02;
    public final O A03;
    public final C4fD<O> A04;

    @NotOnlyInitialized
    public final C4bm A05;
    public final C4fH<O> A06;

    @NonNull
    public final C4ez A07;
    public final InterfaceC17784fy A08;

    @Nullable
    public final String A09;

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;LX/4fD<TO;>;TO;LX/4fZ;)V */
    /* JADX WARN: Multi-variable type inference failed */
    @KeepForSdk
    public C4f1(@NonNull Context context, @NonNull InterfaceC17594ff interfaceC17594ff, @NonNull C4fD c4fD, @NonNull C4fZ c4fZ) {
        C11902qj.A02(context, "Null context is not permitted.");
        C11902qj.A02(c4fD, "Api must not be null.");
        C11902qj.A02(c4fZ, "Settings must not be null; use Settings.DEFAULT_SETTINGS instead.");
        this.A01 = context.getApplicationContext();
        String str = null;
        if (Build.VERSION.SDK_INT >= 30) {
            try {
                str = (String) Context.class.getMethod("getAttributionTag", new Class[0]).invoke(context, new Object[0]);
            } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException unused) {
            }
        }
        this.A09 = str;
        this.A04 = c4fD;
        this.A03 = interfaceC17594ff;
        this.A02 = c4fZ.A00;
        this.A06 = new C4fH<>(interfaceC17594ff, c4fD, str);
        this.A05 = new zaag(this) { // from class: X.4fT

            @NotOnlyInitialized
            public final C4f1<O> A00;

            {
                this.A00 = this;
            }
        };
        C4ez A01 = C4ez.A01(this.A01);
        this.A07 = A01;
        this.A00 = A01.A09.getAndIncrement();
        this.A08 = c4fZ.A01;
        Handler handler = A01.A04;
        handler.sendMessage(handler.obtainMessage(7, this));
    }
}
