package androidx.startup;

import X.AbstractC19840ve;
import X.AnonymousClass000;
import X.C16620p4;
import X.C16630p5;
import X.InterfaceC16640p6;
import android.content.ComponentName;
import android.content.ContentProvider;
import android.content.ContentValues;
import android.content.Context;
import android.content.pm.PackageItemInfo;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import android.os.Trace;
import com.oculus.store.R;
import java.util.HashSet;
import java.util.Iterator;

/* loaded from: classes.dex */
public class InitializationProvider extends ContentProvider {
    @Override // android.content.ContentProvider
    public final int delete(Uri uri, String str, String[] strArr) {
        throw AnonymousClass000.A0Y("Not allowed.");
    }

    @Override // android.content.ContentProvider
    public final String getType(Uri uri) {
        throw AnonymousClass000.A0Y("Not allowed.");
    }

    @Override // android.content.ContentProvider
    public final Uri insert(Uri uri, ContentValues contentValues) {
        throw AnonymousClass000.A0Y("Not allowed.");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.content.ContentProvider
    public final boolean onCreate() {
        Context context = getContext();
        if (context == null) {
            throw new C16620p4("Context cannot be null");
        }
        if (context.getApplicationContext() == null) {
            return true;
        }
        C16630p5 c16630p5A00 = C16630p5.A00(context);
        Class<?> cls = getClass();
        try {
            try {
                AbstractC19840ve.A02("Startup");
                Context context2 = c16630p5A00.A00;
                Bundle bundle = ((PackageItemInfo) context2.getPackageManager().getProviderInfo(new ComponentName(context2, cls), 128)).metaData;
                String string = context2.getString(R.string._name_removed__res_0x7f10000b);
                if (bundle != null) {
                    try {
                        HashSet hashSet = new HashSet();
                        for (String str : bundle.keySet()) {
                            if (string.equals(bundle.getString(str, null))) {
                                Class<?> cls2 = Class.forName(str);
                                if (InterfaceC16640p6.class.isAssignableFrom(cls2)) {
                                    c16630p5A00.A02.add(cls2);
                                }
                            }
                        }
                        Iterator<Class<? extends InterfaceC16640p6<?>>> it = c16630p5A00.A02.iterator();
                        while (it.hasNext()) {
                            C16630p5.A01(c16630p5A00, it.next(), hashSet);
                        }
                    } catch (ClassNotFoundException e) {
                        throw new C16620p4(e);
                    }
                }
                return true;
            } catch (PackageManager.NameNotFoundException e2) {
                throw new C16620p4(e2);
            }
        } finally {
            Trace.endSection();
        }
    }

    @Override // android.content.ContentProvider
    public final Cursor query(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        throw AnonymousClass000.A0Y("Not allowed.");
    }

    @Override // android.content.ContentProvider
    public final int update(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        throw AnonymousClass000.A0Y("Not allowed.");
    }
}
