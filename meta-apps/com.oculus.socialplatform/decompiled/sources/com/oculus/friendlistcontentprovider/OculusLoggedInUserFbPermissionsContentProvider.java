package com.oculus.friendlistcontentprovider;

import android.content.Context;
import androidx.annotation.Nullable;
import com.google.common.collect.ImmutableSet;
import com.oculus.auth.credentials.Credentials;
import com.oculus.common.build.BuildConstants;
import com.oculus.content.OculusFbPermissionsContentProvider;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import javax.inject.Provider;
import kotlin.AnonymousClass001;
import kotlin.C01590Ft;
import kotlin.C069115j;
import kotlin.C069515y;
import kotlin.C0P1;
import kotlin.C16M;
import kotlin.C16N;
import kotlin.C1z4;
import kotlin.C24n;
import kotlin.C24q;

/* loaded from: classes2.dex */
public abstract class OculusLoggedInUserFbPermissionsContentProvider extends OculusFbPermissionsContentProvider {
    public static final String TAG = "OculusLoggedInUserFbPermissionsContentProvider";
    public C24q _UL_mInjectionContext;

    @Nullable
    public Provider<Credentials> mCredentialsProvider;
    public C069515y mTrustedApp;
    public ImmutableSet<String> mWhitelistedPackages;

    public abstract ImmutableSet<String> getWhitelistedPackages();

    private ImmutableSet<C16N> getAppSignatures(Context context) {
        C01590Ft c01590Ft = new C01590Ft();
        if (BuildConstants.DEBUG) {
            C16N A02 = C069115j.A02(context, context.getPackageName());
            if (C16M.A1B.contains(A02) || C16M.A1H.contains(A02)) {
                c01590Ft.A03(C16M.A0X);
            }
        }
        c01590Ft.A03(C16M.A0l);
        return c01590Ft.build();
    }

    @Override // com.oculus.content.OculusFbPermissionsContentProvider
    public void doInitialization() {
        this.mCredentialsProvider = new Provider<Credentials>() { // from class: com.oculus.friendlistcontentprovider.OculusLoggedInUserFbPermissionsContentProvider.1
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // javax.inject.Provider
            public Credentials get() {
                return (Credentials) C24n.A00(OculusLoggedInUserFbPermissionsContentProvider.this.getContext(), null, C1z4.A01);
            }
        };
        this.mWhitelistedPackages = FriendListContentProvider.WHITELISTED_PACKAGES;
        ImmutableSet<C16N> appSignatures = getAppSignatures(getContext());
        ImmutableSet<String> immutableSet = this.mWhitelistedPackages;
        HashMap A0p = AnonymousClass001.A0p();
        Iterator<C16N> it = appSignatures.iterator();
        while (it.hasNext()) {
            A0p.put(it.next(), Collections.unmodifiableSet(immutableSet));
        }
        this.mTrustedApp = new C069515y(Collections.unmodifiableMap(A0p));
    }

    @Nullable
    public final String getLoggedInUserId() {
        Credentials credentials = this.mCredentialsProvider.get();
        if (credentials != null) {
            return credentials.mUserId;
        }
        C0P1.A01(TAG, "User is not signed in");
        return null;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public final boolean onCheckPermissions() {
        if (this.mCredentialsProvider.get() == null) {
            C0P1.A01(TAG, "User is not signed in");
        } else if (super.onCheckPermissions() || super.onCheckPermissions() || this.mTrustedApp.A04(getContext())) {
            return true;
        }
        return false;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public final boolean onCheckReadOnlyPermissions() {
        if (this.mCredentialsProvider.get() == null) {
            C0P1.A01(TAG, "User is not signed in");
        } else if (super.onCheckReadOnlyPermissions() || this.mTrustedApp.A04(getContext())) {
            return true;
        }
        return false;
    }
}
