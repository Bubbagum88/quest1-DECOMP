package com.oculus.panelapp.messengercall.views;

import android.annotation.SuppressLint;
import android.content.Context;
import androidx.annotation.NonNull;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import java.lang.reflect.InvocationTargetException;
import kotlin.AnonymousClass001;
import kotlin.C0Em;
import kotlin.C1Ge;
import kotlin.InterfaceC01510En;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallTravelInfoViewModelFactory implements InterfaceC01510En {
    public static final String TAG = LoggingUtil.tag(MessengerCallTravelInfoViewModelFactory.class);
    public final Context mContext;
    public final IMessengerCallDataProvider mDataProvider;
    public final IMessengerCallPanelApp mPanelApp;

    @Override // kotlin.InterfaceC01510En
    @NonNull
    @SuppressLint({"NonNullAnnotationDetector"})
    public <T extends C0Em> T create(@NonNull Class<T> cls) {
        try {
            return cls.getConstructor(Context.class, IMessengerCallDataProvider.class, IMessengerCallPanelApp.class).newInstance(this.mContext, this.mDataProvider, this.mPanelApp);
        } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | SecurityException | InvocationTargetException e) {
            throw C1Ge.A0e(AnonymousClass001.A0Y("Unable to create viewmodel", cls), e);
        }
    }

    public MessengerCallTravelInfoViewModelFactory(Context context, IMessengerCallDataProvider iMessengerCallDataProvider, IMessengerCallPanelApp iMessengerCallPanelApp) {
        this.mContext = context;
        this.mDataProvider = iMessengerCallDataProvider;
        this.mPanelApp = iMessengerCallPanelApp;
    }
}
