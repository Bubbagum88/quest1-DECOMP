package X;

import android.content.Context;
import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkCapabilities;
import com.facebook.common.dextricks.StringTreeSet;
import com.google.common.base.Supplier;
import java.util.HashMap;

/* renamed from: X.1cz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30321cz implements Supplier {
    public final int $t;
    public final Object A00;

    public C30321cz(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // com.google.common.base.Supplier
    public final Object get() {
        C10150cY c10150cY;
        boolean z;
        switch (this.$t) {
            case 0:
                return C013405z.A00((Context) this.A00);
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
            case 7:
            case 9:
                return this.A00;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                Context context = (Context) this.A00;
                synchronized (C10150cY.class) {
                    c10150cY = C10150cY.A0E;
                    if (c10150cY == null) {
                        Context applicationContext = context == null ? null : context.getApplicationContext();
                        C0W8 c0w8 = C0W8.A00;
                        HashMap map = new HashMap(8);
                        AnonymousClass001.A1E(0, map, 1000000L);
                        map.put(2, -9223372036854775807L);
                        AnonymousClass001.A1C(-9223372036854775807L, map, 3);
                        AnonymousClass001.A1C(-9223372036854775807L, map, 4);
                        AnonymousClass001.A1C(-9223372036854775807L, map, 5);
                        AnonymousClass001.A1C(-9223372036854775807L, map, 10);
                        AnonymousClass001.A1C(-9223372036854775807L, map, 9);
                        AnonymousClass001.A1C(-9223372036854775807L, map, 7);
                        c10150cY = new C10150cY(applicationContext, c0w8, map);
                        C10150cY.A0E = c10150cY;
                    }
                }
                return c10150cY;
            case 10:
                ConnectivityManager connectivityManagerA00 = ((AnonymousClass004) this.A00).A1t.A04.A00();
                if (connectivityManagerA00 != null) {
                    try {
                        Network activeNetwork = connectivityManagerA00.getActiveNetwork();
                        if (activeNetwork != null) {
                            NetworkCapabilities networkCapabilities = connectivityManagerA00.getNetworkCapabilities(activeNetwork);
                            if (networkCapabilities != null) {
                                if (networkCapabilities.hasCapability(12)) {
                                }
                            }
                            z = true;
                        }
                        z = false;
                    } catch (RuntimeException unused) {
                        z = true;
                    }
                } else {
                    z = true;
                }
                return Boolean.valueOf(z);
            case 11:
                final Context context2 = (Context) this.A00;
                return new InterfaceC010004p(context2) { // from class: X.0C6
                    public C0D4 A00;
                    public C0S2 A01;
                    public final C0C7 A02;

                    {
                        C0D4 c0d4 = new C0D4(context2) { // from class: X.0C5
                            public final Context A00;
                            public final C0D4 A01;

                            {
                                C02720Bu c02720Bu = new C02720Bu();
                                this.A00 = context2.getApplicationContext();
                                this.A01 = c02720Bu;
                            }

                            @Override // X.C0D4
                            public final /* bridge */ /* synthetic */ C0CR A3H() {
                                return new C0MT(this.A00, this.A01.A3H());
                            }
                        };
                        InterfaceC02950Cs interfaceC02950Cs = InterfaceC02950Cs.A00;
                        this.A00 = c0d4;
                        C09950cB c09950cB = new C09950cB();
                        this.A01 = c09950cB;
                        C0C7 c0c7 = new C0C7(interfaceC02950Cs, c09950cB);
                        this.A02 = c0c7;
                        if (c0d4 != c0c7.A00) {
                            c0c7.A00 = c0d4;
                            c0c7.A03.clear();
                            c0c7.A02.clear();
                        }
                    }
                };
            default:
                return Long.valueOf(((C010904y) this.A00).A00);
        }
    }
}
