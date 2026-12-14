package X;

import android.content.Context;
import java.io.File;

/* renamed from: X.03K, reason: invalid class name */
/* loaded from: classes.dex */
public class C03K extends C05m {
    public final File A00;
    public final String A01;

    @Override // X.C05m
    public C0QB A07(byte b) {
        return new C0EE(this, this);
    }

    public C03K(Context context, File file, String str, String str2) {
        super(context, str);
        this.A00 = file;
        this.A01 = str2;
    }
}
