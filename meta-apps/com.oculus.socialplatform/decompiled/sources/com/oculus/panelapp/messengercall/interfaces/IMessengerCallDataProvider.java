package com.oculus.panelapp.messengercall.interfaces;

import android.util.Pair;
import androidx.annotation.Nullable;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.panelapp.messengercall.models.JoinContext;
import com.oculus.panelapp.messengercall.models.MessengerCallState;
import java.util.List;
import java.util.function.BiConsumer;
import java.util.function.Consumer;

/* loaded from: classes2.dex */
public interface IMessengerCallDataProvider {

    public interface OnActiveCallChangedCallback {
        void onCallEnded(int i);

        void onCallUpdated(MessengerCallState messengerCallState);
    }

    void addUsersToCall(List<String> list);

    void declineIncomingCall();

    void endMessengerCall();

    EncryptionType getEncryptionType();

    IGraphQlProvider getGraphQlManager();

    boolean hasActiveCall();

    boolean hasIncomingCall();

    void initiateGroupLaunch();

    boolean isE2eeEnabled();

    boolean isTravelEnabled();

    void joinMessengerCall(JoinContext joinContext, Consumer<Long> consumer);

    void joinOrRestartCall(String str, String str2, List<String> list, BiConsumer<String, List<String>> biConsumer, Consumer<JoinContext> consumer);

    Pair<Boolean, Integer> maybeAcceptIncomingCall(String str);

    void registerActiveCallChangedCallback(OnActiveCallChangedCallback onActiveCallChangedCallback);

    void setAudioState(int i);

    void setCallVisibility(@JoinableVideoChatsVisibilityMode String str);

    void setEncryptionType(EncryptionType encryptionType);

    void setHomeEnabled();

    void setLocation(String str);

    void setPlaybackVolume(float f);

    void startMessengerCall(@Nullable String str, List<String> list, Consumer<Long> consumer);

    boolean subscribeToActiveCall();

    void unregisterActiveCallChangedCallback(OnActiveCallChangedCallback onActiveCallChangedCallback);

    void updatePresenceInfo(String str);
}
