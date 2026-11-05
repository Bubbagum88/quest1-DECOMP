package kotlin;

import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.05j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C005005j extends AnonymousClass085 {
    public InterfaceC06250lS A00;
    public InterfaceC06250lS A01;

    @Override // kotlin.InterfaceC06250lS
    public final boolean A7u(Context context, Intent intent, InterfaceC06580m2 interfaceC06580m2, @Nullable Object obj) {
        return this.A00.A7u(context, intent, interfaceC06580m2, obj) && this.A01.A7u(context, intent, interfaceC06580m2, obj);
    }

    public C005005j(InterfaceC06250lS interfaceC06250lS, InterfaceC06250lS interfaceC06250lS2) {
        this.A00 = interfaceC06250lS;
        this.A01 = interfaceC06250lS2;
    }
}
