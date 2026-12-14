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
import com.oculus.socialplatform.R;
import java.util.HashSet;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.C11382om;
import kotlin.C2mW;
import kotlin.InterfaceC11572pZ;

/* loaded from: classes2.dex */
public class InitializationProvider extends ContentProvider {
    @Override // android.content.ContentProvider
    public final int delete(@NonNull Uri uri, @Nullable String str, @Nullable String[] strArr) {
        throw AnonymousClass001.A0N("Not allowed.");
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final String getType(@NonNull Uri uri) {
        throw AnonymousClass001.A0N("Not allowed.");
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final Uri insert(@NonNull Uri uri, @Nullable ContentValues contentValues) {
        throw AnonymousClass001.A0N("Not allowed.");
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final Cursor query(@NonNull Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2) {
        throw AnonymousClass001.A0N("Not allowed.");
    }

    @Override // android.content.ContentProvider
    public final int update(@NonNull Uri uri, @Nullable ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        throw AnonymousClass001.A0N("Not allowed.");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.content.ContentProvider
    public final boolean onCreate() {
        Context context = getContext();
        if (context == null) {
            throw new C11382om();
        }
        if (C2mW.A04 == null) {
            synchronized (C2mW.A03) {
                if (C2mW.A04 == null) {
                    C2mW.A04 = new C2mW(context);
                }
            }
        }
        C2mW c2mW = C2mW.A04;
        try {
            try {
                Trace.beginSection("Startup");
                Context context2 = c2mW.A01;
                Bundle bundle = context2.getPackageManager().getProviderInfo(new ComponentName(context2.getPackageName(), InitializationProvider.class.getName()), 128).metaData;
                String string = context2.getString(R.string.androidx_startup);
                if (bundle != null) {
                    HashSet A0q = AnonymousClass001.A0q();
                    Iterator<String> it = bundle.keySet().iterator();
                    while (it.hasNext()) {
                        String A0d = AnonymousClass001.A0d(it);
                        if (string.equals(bundle.getString(A0d, null))) {
                            Class<?> cls = Class.forName(A0d);
                            if (InterfaceC11572pZ.class.isAssignableFrom(cls)) {
                                c2mW.A02.add(cls);
                                C2mW.A00(c2mW, cls, A0q);
                            }
                        }
                    }
                }
                Trace.endSection();
                return true;
            } catch (PackageManager.NameNotFoundException | ClassNotFoundException e) {
                throw new C11382om(e);
            }
        } catch (Throwable th) {
            Trace.endSection();
            throw th;
        }
    }
}
