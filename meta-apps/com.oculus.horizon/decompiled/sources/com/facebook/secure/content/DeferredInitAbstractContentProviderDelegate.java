package com.facebook.secure.content;

import android.annotation.SuppressLint;
import android.content.ContentProviderOperation;
import android.content.ContentProviderResult;
import android.content.ContentValues;
import android.content.Context;
import android.content.OperationApplicationException;
import android.content.res.AssetFileDescriptor;
import android.content.res.Configuration;
import android.net.Uri;
import android.os.Binder;
import android.os.ParcelFileDescriptor;
import com.facebook.GraphRequest;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.secure.providerinit.DeferredInitContentProvider;
import com.facebook.systrace.Systrace;
import com.oculus.content.PermissionChecks;
import java.io.FileNotFoundException;
import java.util.ArrayList;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C02520Qn;
import kotlin.C06290lW;
import kotlin.C06470lp;
import kotlin.C06610m8;
import kotlin.C1Ti;

@SuppressLint({"ReflectionMethodUse"})
/* loaded from: classes.dex */
public abstract class DeferredInitAbstractContentProviderDelegate extends C1Ti {
    public final AtomicBoolean A00;

    public boolean A0H() {
        return false;
    }

    public static final void A03(DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate) {
        AtomicBoolean atomicBoolean = deferredInitAbstractContentProviderDelegate.A00;
        synchronized (atomicBoolean) {
            if (!atomicBoolean.get()) {
                atomicBoolean.set(true);
            }
        }
        if (!deferredInitAbstractContentProviderDelegate.A0H()) {
            throw new SecurityException(PermissionChecks.ACCESS_NOT_ALLOWED_MESSAGE);
        }
    }

    public static final void A04(DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate) {
        AtomicBoolean atomicBoolean = deferredInitAbstractContentProviderDelegate.A00;
        synchronized (atomicBoolean) {
            if (!atomicBoolean.get()) {
                atomicBoolean.set(true);
            }
        }
        if (!deferredInitAbstractContentProviderDelegate.A0H()) {
            throw new SecurityException(PermissionChecks.ACCESS_NOT_ALLOWED_MESSAGE);
        }
    }

    public static void A05(DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate, String str) {
        if (Systrace.A04(512L)) {
            Systrace.A01(512L, C003303x.A09(AnonymousClass000.A0P(deferredInitAbstractContentProviderDelegate), ".", str));
        }
    }

    public static void A06(DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate, String str) {
        C02520Qn c02520Qn = C06610m8.A00;
        if (c02520Qn.A00.isEmpty()) {
            return;
        }
        Context context = deferredInitAbstractContentProviderDelegate.getContext();
        String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe(GraphRequest.GRAPH_PATH_FORMAT, context.getPackageName(), AnonymousClass000.A0Q(deferredInitAbstractContentProviderDelegate));
        try {
            C06470lp c06470lpA01 = C06290lW.A01(context, Binder.getCallingUid());
            c02520Qn.A4l(context, strLocaleSafe, str, c06470lpA01.toString(), C06470lp.A00(c06470lpA01));
        } catch (SecurityException unused) {
            c02520Qn.A4k(context, strLocaleSafe, str);
        }
    }

    @Override // kotlin.C1Ti
    public final int A09(Uri uri, ContentValues[] contentValuesArr) {
        A05(this, "bulkInsert");
        A06(this, "bulkInsert");
        try {
            A03(this);
            return A00(uri, contentValuesArr);
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C1Ti
    public final AssetFileDescriptor A0A(Uri uri, String str) throws FileNotFoundException {
        A05(this, "openAssetFile");
        A06(this, "openAssetFile");
        try {
            if (str.contains("w")) {
                A03(this);
            } else {
                A04(this);
            }
            return A01(uri, str);
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C1Ti
    public final ParcelFileDescriptor A0B(Uri uri, String str) throws FileNotFoundException {
        A05(this, "openFile");
        A06(this, "openFile");
        try {
            if (str.contains("w")) {
                A03(this);
            } else {
                A04(this);
            }
            return A02(uri, str);
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C1Ti
    public final void A0C() {
        A05(this, "onLowMemory");
        try {
            if (this.A00.get()) {
                super.A0C();
            }
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C1Ti
    public final void A0D(int i) {
        A05(this, "onTrimMemory");
        try {
            if (this.A00.get()) {
                super.A0D(i);
            }
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C1Ti
    public final void A0E(Configuration configuration) {
        A05(this, "onConfigurationChanged");
        try {
            if (this.A00.get()) {
                super.A0E(configuration);
            }
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C1Ti
    public final boolean A0F() {
        A05(this, "isTemporary");
        try {
            A04(this);
            return A07();
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C1Ti
    public final ContentProviderResult[] A0G(ArrayList<ContentProviderOperation> arrayList) throws OperationApplicationException {
        A05(this, "applyBatch");
        A06(this, "applyBatch");
        try {
            A03(this);
            return A08(arrayList);
        } finally {
            Systrace.A00(512L);
        }
    }

    public DeferredInitAbstractContentProviderDelegate(DeferredInitContentProvider deferredInitContentProvider) {
        super(deferredInitContentProvider);
        this.A00 = new AtomicBoolean();
        A05(this, "onCreate");
        Systrace.A00(512L);
    }

    private final int A00(Uri uri, ContentValues[] contentValuesArr) {
        return super.A09(uri, contentValuesArr);
    }

    private final AssetFileDescriptor A01(Uri uri, String str) throws FileNotFoundException {
        return super.A0A(uri, str);
    }

    private final ParcelFileDescriptor A02(Uri uri, String str) throws FileNotFoundException {
        return super.A0B(uri, str);
    }

    private final boolean A07() {
        return super.A0F();
    }

    private final ContentProviderResult[] A08(ArrayList<ContentProviderOperation> arrayList) throws OperationApplicationException {
        return super.A0G(arrayList);
    }
}
