package com.oculus.panelapp.messenger.util;

import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengercallhelpers.MessengerCallLaunchHelper;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.CommunicatorApi;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.vrshell.SystemUXRoute;
import java.util.List;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class MessengerCallUtil {
    public static final String TAG = LoggingUtil.tag(MessengerCallUtil.class);

    public static void startNewMessengerCall(MessengerPanelApp messengerPanelApp, String str) {
        startNewMessengerImpl(messengerPanelApp, null, str);
    }

    public static SystemUXRoute getReturnRoute(MessengerAPIType messengerAPIType) {
        return messengerAPIType == MessengerAPIType.COMMUNICATOR ? SystemUXRoute.AUI_OC_COMMUNICATOR : SystemUXRoute.AUI_MESSENGER;
    }

    public static String getReturnUri(String str, String str2) {
        return C03K.A0E("/mailbox/", str, "/thread/", str2);
    }

    public static /* synthetic */ boolean lambda$getOtherParticipantIds$1(String str, String str2) {
        return (str2 == null || str2.equals(str)) ? false : true;
    }

    public static MessengerCallLaunchHelper.CallApp getCallApp(IMessengerAPI iMessengerAPI) {
        return iMessengerAPI.getType() == MessengerAPIType.COMMUNICATOR ? MessengerCallLaunchHelper.CallApp.COMMUNICATOR_CALL_APP : MessengerCallLaunchHelper.CallApp.MESSENGER_CALL_APP;
    }

    public static EncryptionType getCurrentThreadEncryptionType(IMessengerAPI iMessengerAPI) {
        MessengerThread currentThread = iMessengerAPI.getCurrentThread();
        return currentThread == null ? EncryptionType.UNSUPPORTED : C1Ge.A0R(currentThread);
    }

    public static String getCurrentThreadKey(IMessengerAPI iMessengerAPI) {
        MessengerThread currentThread = iMessengerAPI.getCurrentThread();
        if (currentThread == null) {
            return null;
        }
        return String.valueOf(currentThread.getThreadKey().mThreadKeyValue);
    }

    public static List<String> getOtherParticipantIds(IMessengerAPI iMessengerAPI) {
        List<MessengerParticipant> threadParticipants = iMessengerAPI.getThreadParticipants();
        final String userID = iMessengerAPI.getUserID();
        List<String> A0v = AnonymousClass001.A0v(threadParticipants.stream().map(new Function() { // from class: com.oculus.panelapp.messenger.util.MessengerCallUtil$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C1Gf.A0L((MessengerParticipant) obj);
            }
        }).filter(new Predicate() { // from class: com.oculus.panelapp.messenger.util.MessengerCallUtil$$ExternalSyntheticLambda1
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return MessengerCallUtil.lambda$getOtherParticipantIds$1(userID, (String) obj);
            }
        }));
        return iMessengerAPI.getType() == MessengerAPIType.COMMUNICATOR ? ((CommunicatorApi) iMessengerAPI).getOtherParticipantOculusIds(A0v) : A0v;
    }

    public static void joinOngoingMessengerCall(MessengerPanelApp messengerPanelApp, String str) {
        IMessengerAPI A0a = C1Gc.A0a(messengerPanelApp);
        if (A0a != null) {
            String userID = A0a.getType() == MessengerAPIType.COMMUNICATOR ? ((CommunicatorApi) A0a).mOcUserId : A0a.getUserID();
            String currentThreadKey = getCurrentThreadKey(A0a);
            MessengerCallLaunchHelper.joinCall(messengerPanelApp.getLifecycleAwarePanelApp(), currentThreadKey, getCurrentThreadEncryptionType(A0a), str, getReturnRoute(A0a.getType()), getReturnUri(userID, currentThreadKey), getCallApp(A0a));
        }
    }

    public static void startNewMessengerImpl(MessengerPanelApp messengerPanelApp, String str, String str2) {
        IMessengerAPI A0a = C1Gc.A0a(messengerPanelApp);
        if (A0a != null) {
            String userID = A0a.getType() == MessengerAPIType.COMMUNICATOR ? ((CommunicatorApi) A0a).mOcUserId : A0a.getUserID();
            String currentThreadKey = getCurrentThreadKey(A0a);
            MessengerCallLaunchHelper.startCall(messengerPanelApp.getLifecycleAwarePanelApp(), currentThreadKey, getCurrentThreadEncryptionType(A0a), getOtherParticipantIds(A0a), str, str2, getReturnRoute(A0a.getType()), getReturnUri(userID, currentThreadKey), getCallApp(A0a));
        }
    }

    public static void startNewMessengerCallWithDestination(MessengerPanelApp messengerPanelApp, String str, String str2) {
        startNewMessengerImpl(messengerPanelApp, str, str2);
    }
}
