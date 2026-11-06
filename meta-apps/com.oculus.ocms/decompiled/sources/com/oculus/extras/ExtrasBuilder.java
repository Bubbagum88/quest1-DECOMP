package com.oculus.extras;

import java.util.HashMap;
import java.util.Map;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class ExtrasBuilder {
    public Map<String, String> mData = new HashMap(AnonymousClass000.A0e());

    public final void A01(String str, String str2) {
        Map<String, String> map = this.mData;
        if (str2 == null) {
            map.remove(str);
        } else {
            map.put(str, str2);
        }
    }

    public final void A00(String str, long j) {
        A01(str, Long.toString(j));
    }
}
