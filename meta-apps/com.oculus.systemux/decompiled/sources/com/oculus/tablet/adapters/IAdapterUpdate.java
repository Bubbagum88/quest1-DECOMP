package com.oculus.tablet.adapters;

import androidx.recyclerview.widget.DiffUtil;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface IAdapterUpdate {
    void afterDispatchUpdates(boolean z);

    void beforeDispatchUpdates();

    DiffUtil.Callback getDiffUtilCallback();

    void onStart();
}
