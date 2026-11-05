package com.facebook.internal;

import android.app.Activity;
import com.facebook.CallbackManager;
import com.facebook.FacebookCallback;
import com.facebook.FacebookDialog;
import com.facebook.FacebookSdk;
import com.facebook.acra.AppComponentStats;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public abstract class FacebookDialogBase<CONTENT, RESULT> implements FacebookDialog<CONTENT, RESULT> {
    public static final Object BASE_AUTOMATIC_MODE = AnonymousClass001.A00();
    public static final String TAG = "FacebookDialog";
    public final Activity activity;
    public final FragmentWrapper fragmentWrapper;
    public List<FacebookDialogBase<CONTENT, RESULT>.ModeHandler> modeHandlers;
    public int requestCode;

    public abstract class ModeHandler {
        public abstract boolean canShow(CONTENT content);

        public abstract AppCall createAppCall(CONTENT content);

        public ModeHandler() {
        }

        public Object getMode() {
            return FacebookDialogBase.BASE_AUTOMATIC_MODE;
        }
    }

    public abstract AppCall createBaseAppCall();

    public abstract List<FacebookDialogBase<CONTENT, RESULT>.ModeHandler> getOrderedModeHandlers();

    public abstract void registerCallbackImpl(CallbackManagerImpl callbackManagerImpl, FacebookCallback<RESULT> facebookCallback);

    private List<FacebookDialogBase<CONTENT, RESULT>.ModeHandler> cachedModeHandlers() {
        List<FacebookDialogBase<CONTENT, RESULT>.ModeHandler> list = this.modeHandlers;
        if (list == null) {
            throw AnonymousClass000.A0K("getOrderedModeHandlers");
        }
        return list;
    }

    private AppCall createAppCallForMode(CONTENT content, Object obj) {
        String str;
        Object obj2 = BASE_AUTOMATIC_MODE;
        boolean zA1Y = AnonymousClass000.A1Y(obj, obj2);
        Iterator<FacebookDialogBase<CONTENT, RESULT>.ModeHandler> it = cachedModeHandlers().iterator();
        while (it.hasNext()) {
            it.next();
            if (zA1Y || Utility.areObjectsEqual(obj2, obj)) {
                str = "canShow";
                break;
            }
        }
        str = "createBaseAppCall";
        throw AnonymousClass000.A0K(str);
    }

    @Override // com.facebook.FacebookDialog
    public boolean canShow(CONTENT content) {
        return canShowImpl(content, BASE_AUTOMATIC_MODE);
    }

    public boolean canShowImpl(CONTENT content, Object obj) {
        Object obj2 = BASE_AUTOMATIC_MODE;
        boolean zA1Y = AnonymousClass000.A1Y(obj, obj2);
        Iterator<FacebookDialogBase<CONTENT, RESULT>.ModeHandler> it = cachedModeHandlers().iterator();
        while (it.hasNext()) {
            it.next();
            if (zA1Y || Utility.areObjectsEqual(obj2, obj)) {
                throw AnonymousClass000.A0K("canShow");
            }
        }
        return false;
    }

    public Activity getActivityContext() {
        Activity activity = this.activity;
        if (activity != null) {
            return activity;
        }
        FragmentWrapper fragmentWrapper = this.fragmentWrapper;
        if (fragmentWrapper != null) {
            return fragmentWrapper.getActivity();
        }
        return null;
    }

    @Override // com.facebook.FacebookDialog
    public final void registerCallback(CallbackManager callbackManager, FacebookCallback<RESULT> facebookCallback) {
        if (!(callbackManager instanceof CallbackManagerImpl)) {
            throw C08540qd.A0K("Unexpected CallbackManager, please use the provided Factory.");
        }
        throw AnonymousClass000.A0K("registerCallbackImpl");
    }

    @Override // com.facebook.FacebookDialog
    public void show(CONTENT content) {
        showImpl(content, BASE_AUTOMATIC_MODE);
        throw null;
    }

    public FacebookDialogBase(FragmentWrapper fragmentWrapper, int i) {
        Validate.notNull(fragmentWrapper, "fragmentWrapper");
        this.fragmentWrapper = fragmentWrapper;
        this.activity = null;
        this.requestCode = i;
        if (fragmentWrapper.getActivity() == null) {
            throw AnonymousClass000.A0H("Cannot use a fragment that is not attached to an activity");
        }
    }

    public int getRequestCode() {
        return this.requestCode;
    }

    public void setRequestCode(int i) {
        if (FacebookSdk.isFacebookRequestCode(i)) {
            throw AnonymousClass000.A0H(C003303x.A06("Request code ", " cannot be within the range reserved by the Facebook SDK.", i));
        }
        this.requestCode = i;
    }

    public void showImpl(CONTENT content, Object obj) {
        createAppCallForMode(content, obj);
        throw null;
    }

    public FacebookDialogBase(Activity activity, int i) {
        Validate.notNull(activity, AppComponentStats.TAG_ACTIVITY);
        this.activity = activity;
        this.fragmentWrapper = null;
        this.requestCode = i;
    }

    @Override // com.facebook.FacebookDialog
    public final void registerCallback(CallbackManager callbackManager, FacebookCallback<RESULT> facebookCallback, int i) {
        setRequestCode(i);
        registerCallback(callbackManager, facebookCallback);
        throw AnonymousClass001.A01("Redex: Unreachable code after no-return invoke");
    }
}
