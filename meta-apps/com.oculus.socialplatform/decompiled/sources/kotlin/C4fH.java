package kotlin;

import androidx.annotation.Nullable;
import java.util.Arrays;
import kotlin.InterfaceC17594ff;

/* renamed from: X.4fH, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4fH<O extends InterfaceC17594ff> {
    public final C4fD<O> A00;
    public final int A01;

    @Nullable
    public final O A02;

    @Nullable
    public final String A03;

    public final boolean equals(@Nullable Object obj) {
        C4fH c4fH;
        C4fD<O> c4fD;
        C4fD<O> c4fD2;
        O o;
        O o2;
        String str;
        String str2;
        return obj != null && (obj == this || ((obj instanceof C4fH) && (((c4fD = this.A00) == (c4fD2 = (c4fH = (C4fH) obj).A00) || c4fD.equals(c4fD2)) && (((o = this.A02) == (o2 = c4fH.A02) || o.equals(o2)) && ((str = this.A03) == (str2 = c4fH.A03) || (str != null && str.equals(str2)))))));
    }

    public final int hashCode() {
        return this.A01;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/4fD<TO;>;TO;Ljava/lang/String;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C4fH(InterfaceC17594ff interfaceC17594ff, @Nullable C4fD c4fD, @Nullable String str) {
        this.A00 = c4fD;
        this.A02 = interfaceC17594ff;
        this.A03 = str;
        this.A01 = Arrays.hashCode(new Object[]{c4fD, interfaceC17594ff, str});
    }
}
