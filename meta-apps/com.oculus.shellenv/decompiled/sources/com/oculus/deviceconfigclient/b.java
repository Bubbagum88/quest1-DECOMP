package com.oculus.deviceconfigclient;

import android.content.Context;
import com.oculus.deviceconfigclient.p;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import java.util.Map;

/* loaded from: classes.dex */
class b {

    /* renamed from: a, reason: collision with root package name */
    private static final String f96a = "b";

    b() {
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static a a(Context context) {
        p pVar;
        Map a2;
        com.facebook.a.a.b.a(f96a, "Calling createMemoryStateFromStorageCache");
        a aVar = new a();
        StorageInternalRepresentation a3 = c.a(context);
        String str = a3.ParamsMapVersion;
        if (str != null) {
            aVar.a(str);
        }
        for (StorageParam storageParam : a3.Params) {
            String name = storageParam.getName();
            String type = storageParam.getType();
            String value = storageParam.getValue();
            String loggingId = storageParam.getLoggingId();
            boolean isSessionless = storageParam.isSessionless();
            char c = 65535;
            try {
                switch (type.hashCode()) {
                    case -1325958191:
                        if (type.equals("double")) {
                            c = 1;
                            break;
                        }
                        break;
                    case -891985903:
                        if (type.equals("string")) {
                            c = 3;
                            break;
                        }
                        break;
                    case 3327612:
                        if (type.equals("long")) {
                            c = 2;
                            break;
                        }
                        break;
                    case 64711720:
                        if (type.equals("boolean")) {
                            c = 0;
                            break;
                        }
                        break;
                }
            } catch (Exception e) {
                com.facebook.a.a.b.a(f96a, e, "Could not convert value '%s' to type '%s' in cached Config Param '%s'", value, type, name);
            }
            if (c == 0) {
                pVar = new p(Boolean.valueOf(Boolean.parseBoolean(value)), loggingId, isSessionless, p.a.FromCache);
                a2 = aVar.a();
            } else if (c == 1) {
                pVar = new p(Double.valueOf(Double.parseDouble(value)), loggingId, isSessionless, p.a.FromCache);
                a2 = aVar.b();
            } else if (c == 2) {
                pVar = new p(Long.valueOf(Long.parseLong(value)), loggingId, isSessionless, p.a.FromCache);
                a2 = aVar.c();
            } else if (c != 3) {
                com.facebook.a.a.b.b(f96a, "incorrect type '%s' in cached Config Param '%s' with value '%s'", type, name, value);
            } else {
                aVar.d().put(name, new p(value, loggingId, isSessionless, p.a.FromCache));
            }
            a2.put(name, pVar);
        }
        return aVar;
    }

    public static void a(Context context, a aVar) {
        com.facebook.a.a.b.a(f96a, "Calling writeMemoryStateToStorageCache");
        StorageInternalRepresentation storageInternalRepresentation = new StorageInternalRepresentation();
        storageInternalRepresentation.ParamsMapVersion = aVar.e();
        a(storageInternalRepresentation, "boolean", aVar.a());
        a(storageInternalRepresentation, "double", aVar.b());
        a(storageInternalRepresentation, "long", aVar.c());
        a(storageInternalRepresentation, "string", aVar.d());
        c.a(context, storageInternalRepresentation);
    }

    private static void a(StorageInternalRepresentation storageInternalRepresentation, String str, Map map) {
        for (Map.Entry entry : map.entrySet()) {
            String str2 = (String) entry.getKey();
            p pVar = (p) entry.getValue();
            Object d = pVar.d();
            if (d == null) {
                com.facebook.a.a.b.b(f96a, "No value set for param name %s", str2);
            } else {
                storageInternalRepresentation.Params.add(new StorageParam(str2, str, d.toString(), pVar.e(), pVar.j()));
            }
        }
    }
}
