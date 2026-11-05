package androidx.startup;

import android.content.ComponentName;
import android.content.ContentProvider;
import android.content.ContentValues;
import android.content.Context;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import android.os.Trace;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.FacebookSdk;
import com.oculus.horizon.R;
import java.util.HashSet;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C0GY;
import kotlin.C0Ga;
import kotlin.C0Gd;

/* loaded from: classes.dex */
public class InitializationProvider extends ContentProvider {
    @Override // android.content.ContentProvider
    public final int delete(@NonNull Uri uri, @Nullable String str, @Nullable String[] strArr) {
        throw AnonymousClass000.A0J("Not allowed.");
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final String getType(@NonNull Uri uri) {
        throw AnonymousClass000.A0J("Not allowed.");
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final Uri insert(@NonNull Uri uri, @Nullable ContentValues contentValues) {
        throw AnonymousClass000.A0J("Not allowed.");
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final Cursor query(@NonNull Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2) {
        throw AnonymousClass000.A0J("Not allowed.");
    }

    @Override // android.content.ContentProvider
    public final int update(@NonNull Uri uri, @Nullable ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        throw AnonymousClass000.A0J("Not allowed.");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.content.ContentProvider
    public final boolean onCreate() {
        Context context = getContext();
        if (context == null) {
            throw new C0Gd();
        }
        if (context.getApplicationContext() == null) {
            return true;
        }
        if (C0GY.A04 == null) {
            synchronized (C0GY.A03) {
                if (C0GY.A04 == null) {
                    C0GY.A04 = new C0GY(context);
                }
            }
        }
        C0GY c0gy = C0GY.A04;
        try {
            try {
                Trace.beginSection("Startup");
                Context context2 = c0gy.A01;
                Bundle bundle = context2.getPackageManager().getProviderInfo(new ComponentName(context2.getPackageName(), InitializationProvider.class.getName()), FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE).metaData;
                String string = context2.getString(R.string.androidx_startup);
                if (bundle != null) {
                    try {
                        HashSet hashSetA03 = AnonymousClass001.A03();
                        Iterator<String> it = bundle.keySet().iterator();
                        while (it.hasNext()) {
                            String strA0Z = AnonymousClass000.A0Z(it);
                            if (string.equals(bundle.getString(strA0Z, null))) {
                                Class<?> cls = Class.forName(strA0Z);
                                if (C0Ga.class.isAssignableFrom(cls)) {
                                    c0gy.A02.add(cls);
                                }
                            }
                        }
                        Iterator<Class<? extends C0Ga<?>>> it2 = c0gy.A02.iterator();
                        while (it2.hasNext()) {
                            C0GY.A00(c0gy, it2.next(), hashSetA03);
                        }
                    } catch (ClassNotFoundException e) {
                        throw new C0Gd(e);
                    }
                }
                return true;
            } catch (PackageManager.NameNotFoundException e2) {
                throw new C0Gd(e2);
            }
        } finally {
            Trace.endSection();
        }
    }
}
