package com.facebook.d.c;

import android.content.Intent;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class a extends b {

    /* renamed from: a, reason: collision with root package name */
    private final List f22a = Collections.synchronizedList(new ArrayList());

    a() {
    }

    @Override // com.facebook.d.c.b
    public final void a(String str, String str2, String str3, Intent intent) {
        Iterator it = this.f22a.iterator();
        while (it.hasNext()) {
            ((b) it.next()).a(str, str2, str3, intent);
        }
    }
}
