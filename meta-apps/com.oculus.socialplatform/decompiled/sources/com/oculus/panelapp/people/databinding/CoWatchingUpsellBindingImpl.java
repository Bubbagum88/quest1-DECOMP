package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class CoWatchingUpsellBindingImpl extends CoWatchingUpsellBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        if ((j & 1) == 0 || C3xa.SDK_INT < 11) {
            return;
        }
        this.description.setAlpha(1.0f);
        this.title.setAlpha(1.0f);
    }

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 1L;
        }
        requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.dismiss_button, 3);
        A0O.put(R.id.image_view, 4);
    }

    public CoWatchingUpsellBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, C3xa.A09(objArr), C3xa.A0H(objArr), (OCButton) C1Gc.A0o(objArr), (ImageView) C1Gd.A0j(objArr), C3xa.A0G(objArr));
        this.mDirtyFlags = -1L;
        this.coWatchingUpsellView.setTag(null);
        this.description.setTag(null);
        this.title.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public CoWatchingUpsellBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0X(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
