package com.oculus.a.b;

import android.content.pm.PackageManager;
import com.oculus.a.b.d;
import java.util.HashSet;

/* loaded from: classes.dex */
public class b {

    /* renamed from: a, reason: collision with root package name */
    private final d f76a;

    public b(PackageManager packageManager, boolean z) {
        HashSet hashSet = new HashSet();
        hashSet.addAll(f.f81a);
        if (z) {
            hashSet.addAll(f.b);
        }
        this.f76a = new d(packageManager, hashSet);
    }

    public final d.a a(int i) {
        return this.f76a.a(i);
    }
}
