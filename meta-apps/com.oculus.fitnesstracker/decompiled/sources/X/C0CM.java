package X;

import android.os.Binder;
import android.os.Bundle;
import android.os.Parcelable;
import android.util.Size;
import android.util.SizeF;
import android.util.SparseArray;
import com.facebook.redex.IDxSProviderShape9S0100000;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0CM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CM {
    public static final Class[] A04;
    public final C0Dm A00;
    public final Map A01;
    public final Map A02;
    public final Map A03;

    static {
        Class[] clsArr = new Class[29];
        System.arraycopy(new Class[]{Boolean.TYPE, boolean[].class, Double.TYPE, double[].class, Integer.TYPE, int[].class, Long.TYPE, long[].class, String.class, String[].class, Binder.class, Bundle.class, Byte.TYPE, byte[].class, Character.TYPE, char[].class, CharSequence.class, CharSequence[].class, ArrayList.class, Float.TYPE, float[].class, Parcelable.class, Parcelable[].class, Serializable.class, Short.TYPE, short[].class, SparseArray.class}, 0, clsArr, 0, 27);
        System.arraycopy(new Class[]{Size.class, SizeF.class}, 0, clsArr, 27, 2);
        A04 = clsArr;
    }

    public C0CM(Map initialState) {
        this.A03 = AnonymousClass000.A0j();
        this.A01 = AnonymousClass000.A0j();
        this.A00 = new IDxSProviderShape9S0100000(this, 2);
        this.A02 = new HashMap(initialState);
    }

    public C0CM() {
        this.A03 = AnonymousClass000.A0j();
        this.A01 = AnonymousClass000.A0j();
        this.A00 = new IDxSProviderShape9S0100000(this, 2);
        this.A02 = AnonymousClass000.A0j();
    }
}
