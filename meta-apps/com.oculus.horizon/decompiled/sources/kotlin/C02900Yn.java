package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Yn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02900Yn implements InterfaceC02450Qd {
    public Context A00;

    @Override // kotlin.InterfaceC02450Qd
    public final C0QY A2V(EnumC02530Qo enumC02530Qo) {
        return new C0Yu(this.A00.getSharedPreferences(AnonymousClass000.A0U(enumC02530Qo.getName(), AnonymousClass000.A0e(EnumC02530Qo.RTI_PREFIX)), enumC02530Qo.isMultiProc() ? 4 : 0));
    }

    public C02900Yn(Context context) {
        this.A00 = context;
    }
}
