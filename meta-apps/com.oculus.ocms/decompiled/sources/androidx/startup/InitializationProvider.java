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
import com.oculus.ocms.R;
import java.util.HashSet;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C1Vf;
import kotlin.C1WH;
import kotlin.C1mp;

/* loaded from: classes2.dex */
public class InitializationProvider extends ContentProvider {
    @Override // android.content.ContentProvider
    public final int delete(@NonNull Uri uri, @Nullable String str, @Nullable String[] strArr) {
        throw AnonymousClass000.A0H("Not allowed.");
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final String getType(@NonNull Uri uri) {
        throw AnonymousClass000.A0H("Not allowed.");
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final Uri insert(@NonNull Uri uri, @Nullable ContentValues contentValues) {
        throw AnonymousClass000.A0H("Not allowed.");
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final Cursor query(@NonNull Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2) {
        throw AnonymousClass000.A0H("Not allowed.");
    }

    @Override // android.content.ContentProvider
    public final int update(@NonNull Uri uri, @Nullable ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        throw AnonymousClass000.A0H("Not allowed.");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.content.ContentProvider
    public final boolean onCreate() {
        Context context = getContext();
        if (context == null) {
            throw new C1WH();
        }
        if (context.getApplicationContext() == null) {
            return true;
        }
        if (C1Vf.A04 == null) {
            synchronized (C1Vf.A03) {
                if (C1Vf.A04 == null) {
                    C1Vf.A04 = new C1Vf(context);
                }
            }
        }
        C1Vf c1Vf = C1Vf.A04;
        try {
            try {
                Trace.beginSection("Startup");
                Context context2 = c1Vf.A01;
                Bundle bundle = context2.getPackageManager().getProviderInfo(new ComponentName(context2.getPackageName(), InitializationProvider.class.getName()), 128).metaData;
                String string = context2.getString(R.string.androidx_startup);
                if (bundle != null) {
                    try {
                        HashSet hashSetA11 = C04780kz.A11();
                        Iterator<String> it = bundle.keySet().iterator();
                        while (it.hasNext()) {
                            String strA0T = AnonymousClass000.A0T(it);
                            if (string.equals(bundle.getString(strA0T, null))) {
                                Class<?> cls = Class.forName(strA0T);
                                if (C1mp.class.isAssignableFrom(cls)) {
                                    c1Vf.A02.add(cls);
                                }
                            }
                        }
                        Iterator<Class<? extends C1mp<?>>> it2 = c1Vf.A02.iterator();
                        while (it2.hasNext()) {
                            C1Vf.A00(c1Vf, it2.next(), hashSetA11);
                        }
                    } catch (ClassNotFoundException e) {
                        throw new C1WH(e);
                    }
                }
                return true;
            } catch (PackageManager.NameNotFoundException e2) {
                throw new C1WH(e2);
            }
        } finally {
            Trace.endSection();
        }
    }
}
