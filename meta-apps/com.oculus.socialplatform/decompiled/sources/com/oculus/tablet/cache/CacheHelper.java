package com.oculus.tablet.cache;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.google.gson.internal.Excluder;
import com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory;
import com.oculus.common.logutilities.LoggingUtil;
import java.io.StringReader;
import java.lang.ref.WeakReference;
import java.lang.reflect.Type;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.AnonymousClass091;
import kotlin.C007008w;
import kotlin.C04690nh;
import kotlin.C06E;
import kotlin.C0C3;
import kotlin.EnumC04800ns;
import kotlin.InterfaceC005406l;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CacheHelper {
    public static final String TAG = LoggingUtil.tag(CacheHelper.class);

    @Nullable
    public WeakReference<C06E> gsonWeakReference = null;
    public final DiskCache mDiskCache;
    public final long mValidDurationSeconds;

    private C06E getGson() {
        C06E c06e;
        WeakReference<C06E> weakReference = this.gsonWeakReference;
        if (weakReference != null && (c06e = weakReference.get()) != null) {
            return c06e;
        }
        Excluder excluder = Excluder.A02;
        EnumC04800ns enumC04800ns = EnumC04800ns.IDENTITY;
        HashMap A0p = AnonymousClass001.A0p();
        ArrayList A0m = AnonymousClass001.A0m();
        ArrayList A0m2 = AnonymousClass001.A0m();
        ImmutableListAdapter immutableListAdapter = new ImmutableListAdapter();
        boolean z = immutableListAdapter instanceof InterfaceC005406l;
        C007008w.A00(z);
        if (z) {
            C0C3 c0c3 = new C0C3(ImmutableList.class);
            A0m.add(new TreeTypeAdapter$SingleTypeFactory(c0c3, null, immutableListAdapter, AnonymousClass001.A1Z(c0c3.A02, c0c3.A01)));
        }
        ArrayList A0n = AnonymousClass001.A0n(A0m.size() + A0m2.size() + 3);
        A0n.addAll(A0m);
        Collections.reverse(A0n);
        ArrayList A07 = AnonymousClass002.A07(A0m2);
        Collections.reverse(A07);
        A0n.addAll(A07);
        C06E c06e2 = new C06E(enumC04800ns, excluder, A0m, A0m2, A0n, A0p);
        this.gsonWeakReference = new WeakReference<>(c06e2);
        return c06e2;
    }

    public void cleanExpired() {
        this.mDiskCache.cleanExpired();
    }

    public Type getTypeForListsOf(Class<?> cls) {
        return new C0C3(new AnonymousClass091(null, ArrayList.class, cls)).A02;
    }

    public <T> void save(String str, @Nullable T t) {
        CacheItem cacheItem = new CacheItem(str, new C06E().A06(t).getBytes());
        cacheItem.mExpirationTimeSeconds = (System.currentTimeMillis() / 1000) + this.mValidDurationSeconds;
        this.mDiskCache.put(str, cacheItem);
    }

    public CacheHelper(Context context, String str, long j) {
        this.mValidDurationSeconds = j;
        this.mDiskCache = new DiskCache(context, str);
    }

    @Nullable
    public <T> T load(String str, Type type) {
        T t;
        byte[] bArr;
        System.currentTimeMillis();
        CacheItem cacheItem = this.mDiskCache.get(str);
        if (cacheItem != null && !cacheItem.isExpired() && (bArr = cacheItem.mBytes) != null) {
            try {
                t = (T) getGson().A04(new StringReader(new String(bArr)), type);
            } catch (C04690nh e) {
                Log.e(TAG, "Error parsing cache file", e);
            }
            System.currentTimeMillis();
            return t;
        }
        t = null;
        System.currentTimeMillis();
        return t;
    }
}
