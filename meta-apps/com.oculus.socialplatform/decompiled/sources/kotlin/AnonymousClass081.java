package kotlin;

import android.content.Context;
import java.io.File;
import java.io.IOException;

/* renamed from: X.081, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass081 extends AbstractC01700Hr {
    public final File A00;
    public final String A01;

    @Override // kotlin.AbstractC01700Hr
    public AnonymousClass176 A06(byte b) throws IOException {
        return new C0qd(this, this);
    }

    public AnonymousClass081(Context context, File file, String str, String str2) {
        super(context, str);
        this.A00 = file;
        this.A01 = str2;
    }
}
