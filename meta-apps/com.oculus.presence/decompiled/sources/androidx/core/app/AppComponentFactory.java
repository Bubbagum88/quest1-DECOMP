package androidx.core.app;

import X.AnonymousClass001;
import X.AnonymousClass002;
import android.app.Activity;
import android.app.Application;
import android.app.Service;
import android.content.BroadcastReceiver;
import android.content.ContentProvider;
import android.content.Intent;
import java.lang.reflect.InvocationTargetException;

/* loaded from: classes.dex */
public class AppComponentFactory extends android.app.AppComponentFactory {
    public Activity instantiateActivityCompat(ClassLoader classLoader, String str, Intent intent) {
        try {
            return (Activity) AnonymousClass001.A0n(Class.forName(str, false, classLoader), Activity.class);
        } catch (NoSuchMethodException | InvocationTargetException e) {
            throw AnonymousClass002.A0o("Couldn't call constructor", e);
        }
    }

    public Application instantiateApplicationCompat(ClassLoader classLoader, String str) {
        try {
            return (Application) AnonymousClass001.A0n(Class.forName(str, false, classLoader), Application.class);
        } catch (NoSuchMethodException | InvocationTargetException e) {
            throw AnonymousClass002.A0o("Couldn't call constructor", e);
        }
    }

    public ContentProvider instantiateProviderCompat(ClassLoader classLoader, String str) {
        try {
            return (ContentProvider) AnonymousClass001.A0n(Class.forName(str, false, classLoader), ContentProvider.class);
        } catch (NoSuchMethodException | InvocationTargetException e) {
            throw AnonymousClass002.A0o("Couldn't call constructor", e);
        }
    }

    public BroadcastReceiver instantiateReceiverCompat(ClassLoader classLoader, String str, Intent intent) {
        try {
            return (BroadcastReceiver) AnonymousClass001.A0n(Class.forName(str, false, classLoader), BroadcastReceiver.class);
        } catch (NoSuchMethodException | InvocationTargetException e) {
            throw AnonymousClass002.A0o("Couldn't call constructor", e);
        }
    }

    public Service instantiateServiceCompat(ClassLoader classLoader, String str, Intent intent) {
        try {
            return (Service) AnonymousClass001.A0n(Class.forName(str, false, classLoader), Service.class);
        } catch (NoSuchMethodException | InvocationTargetException e) {
            throw AnonymousClass002.A0o("Couldn't call constructor", e);
        }
    }

    @Override // android.app.AppComponentFactory
    public final Activity instantiateActivity(ClassLoader classLoader, String str, Intent intent) {
        return (Activity) CoreComponentFactory.checkCompatWrapper(instantiateActivityCompat(classLoader, str, intent));
    }

    @Override // android.app.AppComponentFactory
    public final Application instantiateApplication(ClassLoader classLoader, String str) {
        return (Application) CoreComponentFactory.checkCompatWrapper(instantiateApplicationCompat(classLoader, str));
    }

    @Override // android.app.AppComponentFactory
    public final ContentProvider instantiateProvider(ClassLoader classLoader, String str) {
        return (ContentProvider) CoreComponentFactory.checkCompatWrapper(instantiateProviderCompat(classLoader, str));
    }

    @Override // android.app.AppComponentFactory
    public final BroadcastReceiver instantiateReceiver(ClassLoader classLoader, String str, Intent intent) {
        return (BroadcastReceiver) CoreComponentFactory.checkCompatWrapper(instantiateReceiverCompat(classLoader, str, intent));
    }

    @Override // android.app.AppComponentFactory
    public final Service instantiateService(ClassLoader classLoader, String str, Intent intent) {
        return (Service) CoreComponentFactory.checkCompatWrapper(instantiateServiceCompat(classLoader, str, intent));
    }
}
