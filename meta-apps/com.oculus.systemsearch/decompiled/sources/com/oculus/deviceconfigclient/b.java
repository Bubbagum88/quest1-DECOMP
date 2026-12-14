package com.oculus.deviceconfigclient;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.l;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class b {
    private static final String a = "b";

    b() {
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static a a(Context context) {
        l lVar;
        Map map;
        com.facebook.c.a.b.a(a, "Calling createMemoryStateFromStorageCache");
        a aVar = new a();
        StorageInternalRepresentation a2 = c.a(context);
        String str = a2.a;
        if (str != null) {
            aVar.e = str;
        }
        for (StorageParam storageParam : a2.b) {
            String str2 = storageParam.a;
            String str3 = storageParam.b;
            String str4 = storageParam.c;
            String str5 = storageParam.d;
            boolean z = storageParam.e;
            char c = 65535;
            try {
                switch (str3.hashCode()) {
                    case -1325958191:
                        if (str3.equals("double")) {
                            c = 1;
                            break;
                        }
                        break;
                    case -891985903:
                        if (str3.equals("string")) {
                            c = 3;
                            break;
                        }
                        break;
                    case 3327612:
                        if (str3.equals("long")) {
                            c = 2;
                            break;
                        }
                        break;
                    case 64711720:
                        if (str3.equals("boolean")) {
                            c = 0;
                            break;
                        }
                        break;
                }
            } catch (Exception e) {
                com.facebook.c.a.b.b(a, e, "Could not convert value '%s' to type '%s' in cached Config Param '%s'", str4, str3, str2);
            }
            if (c == 0) {
                lVar = new l(Boolean.valueOf(Boolean.parseBoolean(str4)), l.a.FromCache);
                lVar.a(str5, z);
                map = aVar.a;
            } else if (c == 1) {
                lVar = new l(Double.valueOf(Double.parseDouble(str4)), l.a.FromCache);
                lVar.a(str5, z);
                map = aVar.b;
            } else if (c == 2) {
                lVar = new l(Long.valueOf(Long.parseLong(str4)), l.a.FromCache);
                lVar.a(str5, z);
                map = aVar.c;
            } else if (c != 3) {
                com.facebook.c.a.b.b(a, "incorrect type '%s' in cached Config Param '%s' with value '%s'", str3, str2, str4);
            } else {
                l lVar2 = new l(str4, l.a.FromCache);
                lVar2.a(str5, z);
                aVar.d.put(str2, lVar2);
            }
            map.put(str2, lVar);
        }
        return aVar;
    }

    public static void a(Context context, a aVar) {
        com.facebook.c.a.b.a(a, "Calling writeMemoryStateToStorageCache");
        StorageInternalRepresentation storageInternalRepresentation = new StorageInternalRepresentation();
        storageInternalRepresentation.a = aVar.e;
        a(storageInternalRepresentation, "boolean", aVar.a);
        a(storageInternalRepresentation, "double", aVar.b);
        a(storageInternalRepresentation, "long", aVar.c);
        a(storageInternalRepresentation, "string", aVar.d);
        c.a(context, storageInternalRepresentation);
    }

    private static void a(StorageInternalRepresentation storageInternalRepresentation, String str, Map map) {
        for (Map.Entry entry : map.entrySet()) {
            String str2 = (String) entry.getKey();
            l lVar = (l) entry.getValue();
            Object obj = lVar.a;
            if (obj == null) {
                com.facebook.c.a.b.b(a, "No value set for param name %s", str2);
            } else {
                storageInternalRepresentation.b.add(new StorageParam(str2, str, obj.toString(), lVar.f, lVar.g));
            }
        }
    }
}
