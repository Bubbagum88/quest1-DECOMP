package com.oculus.auth.control;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Inject;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.control.base.AccountDriver;
import com.oculus.auth.control.base.AccountType;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.NoSuchElementException;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C007006v;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C0Dp;
import kotlin.C1Ho;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\b\u0007\u0018\u00002\u00020\u0001B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0014\u0010\t\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u0006H\u0002J\u000e\u0010\n\u001a\u00020\b2\u0006\u0010\u000b\u001a\u00020\u0007R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\f"}, d2 = {"Lcom/oculus/auth/control/AccountDriverRegistry;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "map", "", "Lcom/oculus/auth/control/base/AccountType;", "Lcom/oculus/auth/control/base/AccountDriver;", "buildMap", "lookup", "accountType", "fbandroid.java.com.oculus.auth.control.control"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public final class AccountDriverRegistry {

    @NotNull
    public final C1Ho kinjector;

    @NotNull
    public final Map<AccountType, AccountDriver> map;

    @Inject
    public AccountDriverRegistry(@NotNull C1Ho c1Ho) {
        C03900dT.A01(1, c1Ho);
        this.kinjector = c1Ho;
        this.map = buildMap();
    }

    @NotNull
    public final AccountDriver lookup(@NotNull AccountType accountType) {
        C03900dT.A01(0, accountType);
        Map<AccountType, AccountDriver> map = this.map;
        C03900dT.A01(0, map);
        AccountDriver accountDriver = map.get(accountType);
        if (accountDriver != null || map.containsKey(accountType)) {
            return accountDriver;
        }
        throw new NoSuchElementException(AnonymousClass000.A0U(" is missing in the map.", AnonymousClass000.A0d(accountType, "Key ")));
    }

    private final Map<AccountType, AccountDriver> buildMap() {
        Iterable iterable = (Iterable) C08520qb.A0i(this.kinjector.A00, AnonymousClass123.A0n);
        C03900dT.A03(iterable);
        int iA03 = C0Dp.A03(C007006v.A07(iterable, 10));
        if (iA03 < 16) {
            iA03 = 16;
        }
        LinkedHashMap linkedHashMap = new LinkedHashMap(iA03);
        for (Object obj : iterable) {
            linkedHashMap.put(((AccountDriver) obj).getAccountType(), obj);
        }
        return linkedHashMap;
    }
}
