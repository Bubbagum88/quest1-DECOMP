package com.oculus.deviceconfigclient;

import java.util.Objects;

/* loaded from: classes.dex */
public final class j {
    public static String a(p pVar) {
        if (pVar == null || pVar.a() == null) {
            return null;
        }
        return pVar.a().toString();
    }

    public static boolean a(p pVar, Object obj, String str) {
        return pVar == null || pVar.a() == null || !pVar.a().equals(obj) || !Objects.equals(pVar.k(), str);
    }
}
