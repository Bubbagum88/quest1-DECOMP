package com.facebook.secure.content;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.Configuration;
import android.os.Binder;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.secure.providerinit.DeferredInitContentProvider;
import com.facebook.systrace.Systrace;
import com.oculus.content.PermissionChecks;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass158;
import kotlin.C03K;
import kotlin.C068915c;
import kotlin.C069515y;
import kotlin.C0qy;
import kotlin.C59C;

@SuppressLint({"ReflectionMethodUse"})
/* loaded from: classes3.dex */
public abstract class DeferredInitAbstractContentProviderDelegate extends C59C {
    public final AtomicBoolean A00;

    public boolean A07() {
        return false;
    }

    public static final void A00(DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate) {
        AtomicBoolean atomicBoolean = deferredInitAbstractContentProviderDelegate.A00;
        synchronized (atomicBoolean) {
            if (!atomicBoolean.get()) {
                atomicBoolean.set(true);
            }
        }
        if (!deferredInitAbstractContentProviderDelegate.A07()) {
            throw new SecurityException(PermissionChecks.ACCESS_NOT_ALLOWED_MESSAGE);
        }
    }

    public static final void A01(DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate) {
        AtomicBoolean atomicBoolean = deferredInitAbstractContentProviderDelegate.A00;
        synchronized (atomicBoolean) {
            if (!atomicBoolean.get()) {
                atomicBoolean.set(true);
            }
        }
        if (!deferredInitAbstractContentProviderDelegate.A07()) {
            throw new SecurityException(PermissionChecks.ACCESS_NOT_ALLOWED_MESSAGE);
        }
    }

    public static void A02(DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate, String str) {
        if (Systrace.A04(512L)) {
            Systrace.A01(512L, C03K.A0C(AnonymousClass001.A0T(deferredInitAbstractContentProviderDelegate), ".", str));
        }
    }

    public static void A03(DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate, String str) {
        C0qy c0qy = AnonymousClass158.A00;
        if (c0qy.A00.isEmpty()) {
            return;
        }
        Context context = ((C59C) deferredInitAbstractContentProviderDelegate).A00.getContext();
        String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe("%s/%s", context.getPackageName(), AnonymousClass001.A0U(deferredInitAbstractContentProviderDelegate));
        C068915c c068915c = null;
        try {
            c068915c = C069515y.A00(context, Binder.getCallingUid());
        } catch (SecurityException unused) {
        }
        if (c068915c != null) {
            c0qy.logUsage(formatStrLocaleSafe, str, c068915c.toString(), c068915c.A00() == null ? "null" : c068915c.A00(), context);
        } else {
            c0qy.logUsage(formatStrLocaleSafe, str, context);
        }
    }

    @Override // kotlin.C59C
    public final void A04() {
        A02(this, "onLowMemory");
        try {
            if (this.A00.get()) {
                super.A04();
            }
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C59C
    public final void A05(int i) {
        A02(this, "onTrimMemory");
        try {
            if (this.A00.get()) {
                super.A05(i);
            }
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C59C
    public final void A06(Configuration configuration) {
        A02(this, "onConfigurationChanged");
        try {
            if (this.A00.get()) {
                super.A06(configuration);
            }
        } finally {
            Systrace.A00(512L);
        }
    }

    public DeferredInitAbstractContentProviderDelegate(DeferredInitContentProvider deferredInitContentProvider) {
        super(deferredInitContentProvider);
        this.A00 = new AtomicBoolean();
        A02(this, "onCreate");
        Systrace.A00(512L);
    }
}
