package com.oculus.appmanager.uninstaller.tasks;

import android.content.Context;
import android.os.AsyncTask;
import android.os.ResultReceiver;
import com.facebook.ultralight.Dependencies;
import com.oculus.appmanager.uninstaller.events.UninstallCompleteEventProvider;
import com.oculus.logging.utils.EventManager;
import javax.annotation.Nullable;
import kotlin.C0NL;
import kotlin.InterfaceC02590Uh;

@Dependencies({})
/* loaded from: classes2.dex */
public class UninstallerAsyncTask extends AsyncTask<Void, Void, UninstallResult> {
    public static final String CALLING_PACKAGE = "calling_package";
    public static final String EVENT_VALUE = "event_value";
    public static final Class<UninstallerAsyncTask> TAG = UninstallerAsyncTask.class;
    public static final String UNINSTALL_STARTED = "moonlight_uninstall_started";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public final String mCallingPackage;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<EventManager> mEventManager;
    public final String mPackageName;

    @Nullable
    public final ResultReceiver mResultReceiver;
    public final UninstallCompleteEventProvider mUninstallCompleteEventProvider;

    public enum UninstallResult {
        UNINSTALL_SUCCESS,
        UNINSTALL_FAILED,
        UNINSTALL_PENDING
    }

    /* renamed from: com.oculus.appmanager.uninstaller.tasks.UninstallerAsyncTask$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$appmanager$uninstaller$tasks$UninstallerAsyncTask$UninstallResult;

        static {
            int[] iArr = new int[UninstallResult.values().length];
            $SwitchMap$com$oculus$appmanager$uninstaller$tasks$UninstallerAsyncTask$UninstallResult = iArr;
            try {
                iArr[UninstallResult.UNINSTALL_FAILED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[UninstallResult.UNINSTALL_SUCCESS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[UninstallResult.UNINSTALL_PENDING.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }
}
