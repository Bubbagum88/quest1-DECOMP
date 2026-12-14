package com.oculus.panelapp.messengercall.interfaces;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.messengercall.models.CallParticipantState;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface IParticipantActions {
    void block(@Nullable CallParticipantState callParticipantState, @Nullable CallParticipantState callParticipantState2);

    void join(@Nullable CallParticipantState callParticipantState);

    void report(@Nullable CallParticipantState callParticipantState, @Nullable CallParticipantState callParticipantState2);

    void sendMessage(@Nullable CallParticipantState callParticipantState, @Nullable CallParticipantState callParticipantState2);

    void viewProfile(@Nullable CallParticipantState callParticipantState);
}
