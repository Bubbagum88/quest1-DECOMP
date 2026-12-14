package X;

import com.facebook.profilo.config.ConfigParams;
import java.util.Arrays;
import java.util.TreeMap;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0RZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RZ implements C0KR {
    public static final C0KP A00;

    static {
        TimeUnit.HOURS.toSeconds(1L);
        final ConfigParams configParams = new ConfigParams();
        final C0KT[] c0ktArr = new C0KT[0];
        A00 = new C0KP(configParams, c0ktArr) { // from class: X.0Ra
            public final ConfigParams A00;
            public final C0KT[] A01;

            @Override // X.C0KP
            public final String[] getTraceConfigProviders(int i) {
                return new String[0];
            }

            @Override // X.C0KP
            public final long getID() {
                return 0L;
            }

            @Override // X.C0KP
            public final int[] getTraceConfigIdxs(String str, String str2) {
                int length = this.A01.length;
                int[] iArr = new int[length];
                for (int i = 0; i < length; i++) {
                }
                return Arrays.copyOf(iArr, 0);
            }

            @Override // X.C0KP
            public final int getTraceConfigParamInt(int i, String str) {
                throw AnonymousClass000.A0I("params");
            }

            @Override // X.C0KP
            public final int getTraceConfigTriggerParamInt(int i, String str, String str2, String str3) {
                TreeMap treeMap = ConfigParams.EMPTY.intParams;
                if (treeMap == null || !treeMap.containsKey(str3)) {
                    throw AnonymousClass000.A0E(C000200j.A0H("Parameter ", str3, " not found"));
                }
                return AnonymousClass000.A06(treeMap.get(str3));
            }

            @Override // X.C0KP
            public final int optSystemConfigParamInt(String str, int i) {
                TreeMap treeMap = this.A00.intParams;
                Object valueOf = Integer.valueOf(i);
                if (treeMap != null && treeMap.containsKey(str)) {
                    valueOf = treeMap.get(str);
                }
                return AnonymousClass000.A06(valueOf);
            }

            @Override // X.C0KP
            public final boolean optTraceConfigParamBool(int i, String str, boolean z) {
                throw AnonymousClass000.A0I("params");
            }

            @Override // X.C0KP
            public final int optTraceConfigParamInt(int i, String str, int i2) {
                throw AnonymousClass000.A0I("params");
            }

            @Override // X.C0KP
            public final int[] optTraceConfigParamIntList(int i, String str) {
                throw AnonymousClass000.A0I("params");
            }

            @Override // X.C0KP
            public final String optTraceConfigParamString(int i, String str, String str2) {
                throw AnonymousClass000.A0I("params");
            }

            @Override // X.C0KP
            public final String[] optTraceConfigParamStringList(int i, String str) {
                throw AnonymousClass000.A0I("params");
            }

            {
                this.A00 = configParams;
                this.A01 = c0ktArr;
            }

            @Override // X.C0KP
            public final ConfigParams getTraceConfigParams(int i) {
                return getTraceConfigParams(i);
            }
        };
    }
}
