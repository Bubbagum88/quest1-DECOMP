package com.facebook.secure.content;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.Configuration;
import android.os.Binder;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.secure.providerinit.DeferredInitContentProvider;
import com.facebook.systrace.Systrace;
import com.oculus.content.PermissionChecks;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C01790Og;
import kotlin.C02030Qw;
import kotlin.C0Sl;
import kotlin.C0UR;
import kotlin.C0YO;
import kotlin.C1hH;

@SuppressLint({"ReflectionMethodUse"})
/* loaded from: classes2.dex */
public abstract class DeferredInitAbstractContentProviderDelegate extends C1hH {
    public final AtomicBoolean A00;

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
            Systrace.A01(512L, AnonymousClass008.A0C(AnonymousClass000.A0L(deferredInitAbstractContentProviderDelegate), ".", str));
        }
    }

    public static void A03(DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate, String str) {
        C0UR c0ur = C0YO.A00;
        if (c0ur.A00.isEmpty()) {
            return;
        }
        Context context = ((C1hH) deferredInitAbstractContentProviderDelegate).A00.getContext();
        String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("%s/%s", context.getPackageName(), AnonymousClass000.A0M(deferredInitAbstractContentProviderDelegate));
        try {
            C0Sl c0SlA00 = C01790Og.A00(context, Binder.getCallingUid());
            c0ur.A4H(context, strLocaleSafe, str, c0SlA00.toString(), c0SlA00.A00() == null ? OculusUserAgent.nullString : c0SlA00.A00());
        } catch (SecurityException unused) {
            c0ur.A4G(context, strLocaleSafe, str);
        }
    }

    private final boolean A07() {
        if (!(this instanceof SecureContentDelegateDI)) {
            return this instanceof PublicContentDelegate;
        }
        Context context = super.A00.getContext();
        try {
            return C02030Qw.A06(context, context.getApplicationInfo().uid, Binder.getCallingUid());
        } catch (SecurityException unused) {
            return false;
        }
    }

    @Override // kotlin.C1hH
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

    @Override // kotlin.C1hH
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

    @Override // kotlin.C1hH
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
