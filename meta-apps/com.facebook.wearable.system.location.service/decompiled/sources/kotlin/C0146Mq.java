package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.Mq, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0146Mq<Type> {
    public NB A00;
    public C0149Mw<Type> A01;
    public C0149Mw<Type> A02;
    public boolean A03;
    public boolean A04;
    public boolean A05;

    /* JADX WARN: Incorrect types in method signature: (TType;Ljava/lang/String;ZLX/NB;)V */
    public C0146Mq(NB nb, @Nullable Object obj, String str, boolean z) {
        this.A02 = new C0149Mw<>();
        this.A01 = new C0149Mw<>();
        this.A05 = false;
        this.A00 = NB.NotSet;
        this.A03 = false;
        this.A04 = false;
        this.A02 = new C0149Mw<>(obj, str);
        this.A01 = new C0149Mw<>(obj, str);
        this.A04 = z;
        this.A00 = nb;
    }

    public C0146Mq() {
        this.A02 = new C0149Mw<>();
        this.A01 = new C0149Mw<>();
        this.A05 = false;
        this.A00 = NB.NotSet;
        this.A03 = false;
        this.A04 = false;
    }
}
