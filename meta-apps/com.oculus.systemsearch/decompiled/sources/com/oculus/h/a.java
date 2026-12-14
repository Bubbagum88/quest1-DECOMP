package com.oculus.h;

import android.content.ContentResolver;
import android.content.ContentValues;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.database.ContentObserver;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.Parcel;
import android.os.ResultReceiver;
import android.util.Log;
import com.oculus.b.a.a.d;
import com.oculus.g.b.a;
import com.oculus.g.b.n;
import com.oculus.g.b.o;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class a {
    protected final Context a;
    public final ContentResolver b;
    private final com.oculus.g.c.a.a g;
    private final HashMap d = new HashMap();
    private final HashMap e = new HashMap();
    private final HashMap f = new HashMap();
    private final com.oculus.g.c.a.b h = new com.oculus.g.c.a.b();
    public final Uri c = new Uri.Builder().scheme("content").authority("com.oculus.ocms.library").build();

    /* renamed from: com.oculus.h.a$a, reason: collision with other inner class name */
    static class C0026a extends ContentObserver {
        final Uri a;
        final b b;
        final Handler c;

        public C0026a(Uri uri, b bVar, Handler handler) {
            super(handler);
            this.a = uri;
            this.b = bVar;
            this.c = handler;
        }

        @Override // android.database.ContentObserver
        public final void onChange(boolean z, Uri uri) {
            b bVar = this.b;
            if (uri == null) {
                throw new IllegalArgumentException("invalid args");
            }
            List<String> pathSegments = uri.getPathSegments();
            bVar.a((pathSegments == null || pathSegments.size() <= 1) ? null : pathSegments.get(1));
        }
    }

    public interface b {
        void a(String str);
    }

    public a(Context context) {
        this.a = context.getApplicationContext();
        this.b = this.a.getContentResolver();
        this.g = new com.oculus.g.c.a.a(this.a.getPackageManager());
    }

    public static ResultReceiver a(ResultReceiver resultReceiver) {
        if (resultReceiver == null) {
            return null;
        }
        Parcel obtain = Parcel.obtain();
        resultReceiver.writeToParcel(obtain, 0);
        obtain.setDataPosition(0);
        ResultReceiver resultReceiver2 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(obtain);
        obtain.recycle();
        return resultReceiver2;
    }

    public final int a(a.C0025a c0025a) {
        if (c0025a == null) {
            Log.w("OVRLibrary", "attempting to save null app");
            return 0;
        }
        ContentValues a = com.oculus.g.c.a.a.a(c0025a);
        com.oculus.g.c.a.a.a(a, 2);
        return this.b.update(com.oculus.i.a.a.a.a.a(c0025a.a), a, null, null);
    }

    public final com.oculus.g.b.a a(String str) {
        Uri a = com.oculus.i.a.a.a.a.a(str);
        Cursor query = this.b.query(a, null, null, null, null);
        if (query == null) {
            Log.w("OVRLibrary", "null cursor received for query " + a.toString());
            return null;
        }
        try {
            com.oculus.g.b.a[] a2 = this.g.a(query);
            if (a2.length == 1) {
                return a2[0];
            }
            Log.w("OVRLibrary", "unexpected number of results in cursor");
            return null;
        } finally {
            query.close();
        }
    }

    public synchronized void a(Uri uri, b bVar) {
        ArrayList arrayList = (ArrayList) this.d.get(bVar);
        if (arrayList == null) {
            arrayList = new ArrayList();
            this.d.put(bVar, arrayList);
        }
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            if (((C0026a) it.next()).a.equals(uri)) {
                return;
            }
        }
        C0026a c0026a = new C0026a(uri, bVar, new Handler());
        this.b.registerContentObserver(uri, true, c0026a);
        arrayList.add(c0026a);
    }

    public final void a(String str, d dVar, n nVar) {
        Bundle bundle = new Bundle();
        if (nVar != null) {
            bundle.putParcelable("result_receiver", a(new o(nVar).a));
        }
        if (dVar != null) {
            bundle.putString("extra_request_origin", dVar.name());
        }
        this.b.call(this.c, "install_package", str, bundle);
    }

    public final com.oculus.g.b.a[] a() {
        Cursor query = this.b.query(com.oculus.i.a.a.a.a.a(), null, null, null, null);
        try {
            return this.g.a(query);
        } finally {
            if (query != null) {
                query.close();
            }
        }
    }

    public PackageInfo b(String str) {
        try {
            return this.a.getPackageManager().getPackageInfo(str, 0);
        } catch (PackageManager.NameNotFoundException unused) {
            return null;
        }
    }
}
