package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2gu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10332gu {

    @Nullable
    public final Context A00;
    public final C10372gy A01;
    public final C10382gz A02;
    public final C2h1 A03;
    public final C2h0 A04;
    public final C0Nr<File> A05;
    public final String A06;

    public C10332gu(C10362gx c10362gx) {
        C10372gy c10372gy;
        C10382gz c10382gz;
        C2h0 c2h0;
        this.A00 = c10362gx.A02;
        C0Nr<File> c0Nr = c10362gx.A01;
        if (c0Nr == null) {
            c0Nr = new C0Nr<File>() { // from class: X.2gv
                @Override // kotlin.C0Nr
                public final /* bridge */ /* synthetic */ File get() {
                    return C10332gu.this.A00.getApplicationContext().getCacheDir();
                }
            };
            c10362gx.A01 = c0Nr;
        }
        this.A06 = "image_cache";
        this.A05 = c0Nr;
        this.A03 = c10362gx.A00;
        synchronized (C10372gy.class) {
            c10372gy = C10372gy.A00;
            if (c10372gy == null) {
                c10372gy = new C10372gy();
                C10372gy.A00 = c10372gy;
            }
        }
        this.A01 = c10372gy;
        synchronized (C10382gz.class) {
            c10382gz = C10382gz.A00;
            if (c10382gz == null) {
                c10382gz = new C10382gz();
                C10382gz.A00 = c10382gz;
            }
        }
        this.A02 = c10382gz;
        synchronized (C2h0.class) {
            c2h0 = C2h0.A00;
            if (c2h0 == null) {
                c2h0 = new C2h0();
                C2h0.A00 = c2h0;
            }
        }
        this.A04 = c2h0;
    }
}
