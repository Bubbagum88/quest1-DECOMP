package com.oculus.common.socialtablet.config;

import android.R;
import android.annotation.SuppressLint;
import android.app.Activity;
import android.content.Context;
import android.os.Looper;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentActivity;
import com.bumptech.glide.GeneratedAppGlideModule;
import java.io.File;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C01680Hp;
import kotlin.C02210Ke;
import kotlin.C0DH;
import kotlin.C0LR;
import kotlin.C0vZ;
import kotlin.C0wx;
import kotlin.ComponentCallbacks2C01670Ho;
import kotlin.ComponentCallbacks2C06230ui;

/* loaded from: classes.dex */
public final class GlideApp {
    @Nullable
    public static File getPhotoCacheDir(@NonNull Context context) {
        return ComponentCallbacks2C01670Ho.A05(context, "image_manager_disk_cache");
    }

    @SuppressLint({"VisibleForTests"})
    @VisibleForTesting
    @Deprecated
    public static void init(ComponentCallbacks2C01670Ho componentCallbacks2C01670Ho) {
        synchronized (ComponentCallbacks2C01670Ho.class) {
            if (ComponentCallbacks2C01670Ho.A0A != null) {
                ComponentCallbacks2C01670Ho.A06();
            }
            ComponentCallbacks2C01670Ho.A0A = componentCallbacks2C01670Ho;
        }
    }

    @NonNull
    public static ComponentCallbacks2C01670Ho get(@NonNull Context context) {
        return ComponentCallbacks2C01670Ho.A01(context);
    }

    @SuppressLint({"VisibleForTests"})
    @VisibleForTesting
    public static void tearDown() {
        ComponentCallbacks2C01670Ho.A06();
    }

    @NonNull
    public static GlideRequests with(@NonNull View view) {
        ComponentCallbacks2C06230ui A06;
        Context context = view.getContext();
        C02210Ke A04 = ComponentCallbacks2C01670Ho.A04(context);
        if (!(!AnonymousClass001.A1Z(Looper.myLooper(), Looper.getMainLooper()))) {
            C0LR.A01(view);
            C0LR.A02(context, "Unable to obtain a request manager for a view without a Context");
            Activity A00 = C02210Ke.A00(context);
            if (A00 != null) {
                if (A00 instanceof FragmentActivity) {
                    FragmentActivity fragmentActivity = (FragmentActivity) A00;
                    C0wx<View, Fragment> c0wx = A04.A03;
                    c0wx.clear();
                    List<Fragment> A03 = C0DH.A00(fragmentActivity).A0T.A03();
                    if (A03 != null) {
                        Iterator<Fragment> it = A03.iterator();
                        while (it.hasNext()) {
                            it.next();
                        }
                    }
                    View findViewById = fragmentActivity.findViewById(R.id.content);
                    Fragment fragment = null;
                    while (!view.equals(findViewById) && (fragment = c0wx.get(view)) == null && (view.getParent() instanceof View)) {
                        view = (View) view.getParent();
                    }
                    c0wx.clear();
                    A06 = fragment != null ? A04.A07(fragment) : A04.A08(fragmentActivity);
                } else {
                    C0wx<View, android.app.Fragment> c0wx2 = A04.A02;
                    c0wx2.clear();
                    C02210Ke.A03(A00.getFragmentManager(), c0wx2, A04);
                    View findViewById2 = A00.findViewById(R.id.content);
                    android.app.Fragment fragment2 = null;
                    while (!view.equals(findViewById2) && (fragment2 = c0wx2.get(view)) == null && (view.getParent() instanceof View)) {
                        view = (View) view.getParent();
                    }
                    c0wx2.clear();
                    A06 = fragment2 == null ? A04.A04(A00) : A04.A05(fragment2);
                }
                return (GlideRequests) A06;
            }
        }
        A06 = A04.A06(context.getApplicationContext());
        return (GlideRequests) A06;
    }

    @Nullable
    public static File getPhotoCacheDir(@NonNull Context context, @NonNull String str) {
        return ComponentCallbacks2C01670Ho.A05(context, str);
    }

    @SuppressLint({"VisibleForTests"})
    @VisibleForTesting
    public static void init(@NonNull Context context, @NonNull C01680Hp c01680Hp) {
        GeneratedAppGlideModule A00 = ComponentCallbacks2C01670Ho.A00(context);
        synchronized (ComponentCallbacks2C01670Ho.class) {
            if (ComponentCallbacks2C01670Ho.A0A != null) {
                ComponentCallbacks2C01670Ho.A06();
            }
            ComponentCallbacks2C01670Ho.A07(context, A00, c01680Hp);
        }
    }

    @NonNull
    public static GlideRequests with(@NonNull Context context) {
        return (GlideRequests) ComponentCallbacks2C01670Ho.A04(context).A06(context);
    }

    @NonNull
    public static GlideRequests with(@NonNull FragmentActivity fragmentActivity) {
        return (GlideRequests) ComponentCallbacks2C01670Ho.A04(fragmentActivity).A08(fragmentActivity);
    }

    @NonNull
    @Deprecated
    public static GlideRequests with(@NonNull android.app.Fragment fragment) {
        return (GlideRequests) ComponentCallbacks2C01670Ho.A04(fragment.getActivity()).A05(fragment);
    }

    @NonNull
    public static GlideRequests with(@NonNull Activity activity) {
        return (GlideRequests) ComponentCallbacks2C01670Ho.A04(activity).A04(activity);
    }

    @NonNull
    public static GlideRequests with(@NonNull Fragment fragment) {
        Context context;
        C0vZ<?> c0vZ = fragment.A0F;
        if (c0vZ == null) {
            context = null;
        } else {
            context = c0vZ.A01;
        }
        return (GlideRequests) ComponentCallbacks2C01670Ho.A04(context).A07(fragment);
    }
}
