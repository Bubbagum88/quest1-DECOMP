package kotlin;

import android.content.Context;
import java.io.File;
import java.io.IOException;

/* renamed from: X.05e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C004805e extends AnonymousClass083 {
    public final File A00;
    public final String A01;

    @Override // kotlin.AnonymousClass083
    public AbstractC05660kG A06(byte b) throws IOException {
        return new C0PX(this, this);
    }

    public C004805e(Context context, File file, String str, String str2) {
        super(context, str);
        this.A00 = file;
        this.A01 = str2;
    }
}
