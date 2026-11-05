package kotlin;

import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0pG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC07790pG {
    public final Intent A00;
    public final AbstractC02310Oy<Boolean> A01;
    public final AbstractC02310Oy<Long> A02;
    public final AbstractC02310Oy<Long> A03;
    public final String A04;
    public final String A05;
    public final String A06;

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Ljava/lang/String;LX/0Oy<Ljava/lang/Boolean;>;LX/0Oy<Ljava/lang/Long;>;Ljava/lang/String;Ljava/lang/String;LX/0Oy<Ljava/lang/Long;>;)V */
    public AbstractC07790pG(Intent intent, AbstractC02310Oy abstractC02310Oy, AbstractC02310Oy abstractC02310Oy2, AbstractC02310Oy abstractC02310Oy3, String str, String str2, String str3) {
        this.A00 = intent;
        this.A05 = str;
        this.A01 = abstractC02310Oy;
        this.A03 = abstractC02310Oy2;
        this.A04 = str2;
        this.A06 = str3;
        this.A02 = abstractC02310Oy3;
    }
}
