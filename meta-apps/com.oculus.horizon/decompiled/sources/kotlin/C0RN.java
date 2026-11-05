package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import android.os.Bundle;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0RN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RN implements InterfaceC06930nA {
    public final EnumC02530Qo A00;
    public static final InterfaceC06930nA A02 = new C0RN(EnumC02530Qo.MQTT_CONFIG);
    public static final InterfaceC06930nA A01 = new C0RN(EnumC02530Qo.ANALYTICS);
    public static final InterfaceC06930nA A03 = new C0RN(EnumC02530Qo.IDS);

    @Override // kotlin.InterfaceC06930nA
    public final Bundle A22(Context context, Bundle bundle) {
        SharedPreferences sharedPreferencesA00 = C0UG.A00(context, this.A00);
        Bundle bundleA06 = AnonymousClass000.A06();
        Iterator<String> it = bundle.keySet().iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            try {
                EnumC06960nG enumC06960nG = (EnumC06960nG) Enum.valueOf(EnumC06960nG.class, strA0Z);
                AbstractC06970nH<?> wrapper = enumC06960nG.getWrapper();
                try {
                    wrapper.A04(bundleA06, enumC06960nG.name(), wrapper.A01(sharedPreferencesA00, null, enumC06960nG.getPrefKey()));
                } catch (ClassCastException e) {
                    C0Qr.A0H("KeyValueWrapper", "sharedPrefsToBundle got ClassCastException", e);
                }
            } catch (IllegalArgumentException e2) {
                C0Qr.A0N("SharedPreferencesBasedStateHelper", "aidlBundleKey: %s not exist in FbnsAIDLConstants", e2, AnonymousClass000.A1a(strA0Z));
            }
        }
        return bundleA06;
    }

    @Override // kotlin.InterfaceC06930nA
    public final void A23(Context context, Bundle bundle) {
        SharedPreferences.Editor editorEdit = C0UG.A00(context, this.A00).edit();
        Iterator<String> it = bundle.keySet().iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            try {
                EnumC06960nG enumC06960nG = (EnumC06960nG) Enum.valueOf(EnumC06960nG.class, strA0Z);
                AbstractC06970nH<?> wrapper = enumC06960nG.getWrapper();
                String strName = enumC06960nG.name();
                try {
                    wrapper.A03(editorEdit, enumC06960nG.getPrefKey(), wrapper.A02(bundle, null, strName));
                } catch (ClassCastException e) {
                    C0Qr.A0H("KeyValueWrapper", "bundleToSharedPrefs got ClassCastException", e);
                }
            } catch (IllegalArgumentException e2) {
                C0Qr.A0N("SharedPreferencesBasedStateHelper", "aidlBundleKey: %s not exist in FbnsAIDLConstants", e2, AnonymousClass000.A1a(strA0Z));
            }
        }
        editorEdit.apply();
    }

    public C0RN(EnumC02530Qo enumC02530Qo) {
        this.A00 = enumC02530Qo;
    }
}
