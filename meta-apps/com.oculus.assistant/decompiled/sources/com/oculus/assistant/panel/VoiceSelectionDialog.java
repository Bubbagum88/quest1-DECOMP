package com.oculus.assistant.panel;

import X.AnonymousClass000;
import X.C02940Rv;
import X.C04290b8;
import X.C04330bD;
import X.C05590eZ;
import X.C09740po;
import X.C0Hx;
import X.C0LX;
import X.C0RL;
import X.C0S9;
import X.C0UW;
import X.C0VQ;
import X.C0WT;
import X.C0WW;
import X.C11500vE;
import X.InterfaceC11600vR;
import android.content.ContentResolver;
import android.content.ContentValues;
import android.content.Context;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.text.TextUtils;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.VoiceSelectionDialog;
import com.oculus.assistant.panel.components.RemoteImageViewComponentBuilder;
import com.oculus.assistant.panel.components.TextComponentBuilder;
import java.util.HashMap;
import java.util.Iterator;

/* loaded from: classes2.dex */
public final class VoiceSelectionDialog extends C0VQ {
    public C04330bD A00;
    public C0WT A01;
    public C0WT A02;
    public C11500vE A03;
    public Context A04;
    public final TextComponentBuilder A05;
    public final Handler A07;
    public final HashMap A06 = AnonymousClass000.A0T();
    public final C04290b8 A08 = new C04290b8();

    @Override // X.C0VQ
    public final void onDialogHide() {
        A04(false);
    }

    public static void A03(VoiceSelectionDialog voiceSelectionDialog, C0WT c0wt) {
        C0WT c0wt2 = voiceSelectionDialog.A01;
        if (c0wt2 == null || !c0wt2.id.equals(c0wt.id)) {
            return;
        }
        c0wt2.A00(false);
        voiceSelectionDialog.A01 = null;
        AssistantPanelManager.A0A.A0B(voiceSelectionDialog, true);
    }

    private void A04(boolean z) {
        this.A03.A00();
        Iterator A0U = AnonymousClass000.A0U(this.A06);
        boolean z2 = false;
        while (A0U.hasNext()) {
            C0WT c0wt = (C0WT) A0U.next();
            if (c0wt.A01) {
                c0wt.A00(false);
                z2 = true;
            }
        }
        this.A01 = null;
        if (z2 && z) {
            AssistantPanelManager.A0A.A0B(this, true);
        }
    }

    @Override // X.C0VQ, X.C0V7
    public final boolean onDialogResult(String str, String str2, Bundle bundle) {
        if (!str2.equals("secondary")) {
            if (!str2.equals("primary")) {
                if (!str2.startsWith("play-")) {
                    if (str2.startsWith("select-")) {
                        String substring = str2.substring(7);
                        C0WT c0wt = this.A02;
                        if (c0wt != null) {
                            RemoteImageViewComponentBuilder remoteImageViewComponentBuilder = c0wt.A02;
                            remoteImageViewComponentBuilder.setBackgroundRes(R.drawable.transparent);
                            remoteImageViewComponentBuilder.setImageRes(R.drawable.rounded_rect_button);
                        }
                        C0VQ.A02(this, substring, this.A06);
                        C0S9.A0y(C09740po.A00, "voice_selection_sample_clicked_", this.A02.id);
                    }
                    return super.onDialogResult(str, str2, bundle);
                }
                String substring2 = str2.substring(5);
                C0WT c0wt2 = this.A01;
                if (c0wt2 == null || !TextUtils.equals(c0wt2.id, substring2)) {
                    C0WT c0wt3 = this.A01;
                    if (c0wt3 != null) {
                        c0wt3.A00(false);
                    }
                    final C0WT c0wt4 = (C0WT) this.A06.get(substring2);
                    if (c0wt4 != null) {
                        String str3 = c0wt4.A00.A03;
                        C0LX.A0D(str3, "com.oculus.assistant.panel.VoiceSelectionDialog", "Play sound: %s");
                        if (!TextUtils.isEmpty(str3)) {
                            C11500vE c11500vE = this.A03;
                            if (c11500vE != null) {
                                A04(true);
                            }
                            Uri A00 = C0RL.A00(str3);
                            Uri.Builder buildUpon = A00.buildUpon();
                            buildUpon.clearQuery();
                            Iterator<String> it = A00.getQueryParameterNames().iterator();
                            while (it.hasNext()) {
                                String A0K = AnonymousClass000.A0K(it);
                                if ("format".equals(A0K)) {
                                    buildUpon.appendQueryParameter("format", "pcm16");
                                } else {
                                    buildUpon.appendQueryParameter(A0K, A00.getQueryParameter(A0K));
                                }
                            }
                            C0S9.A0y(C09740po.A00, "voice_selection_sample_played_", c0wt4.id);
                            c11500vE.A01(buildUpon.build(), new InterfaceC11600vR() { // from class: X.0Wt
                                @Override // X.InterfaceC11600vR
                                public final void A4E(byte[] bArr) {
                                }

                                @Override // X.InterfaceC11600vR
                                public final void A4p() {
                                }

                                @Override // X.InterfaceC11600vR
                                public final void A4O(boolean z) {
                                    VoiceSelectionDialog.A03(VoiceSelectionDialog.this, c0wt4);
                                }

                                @Override // X.InterfaceC11600vR
                                public final void A4R(Throwable th) {
                                    VoiceSelectionDialog.A03(VoiceSelectionDialog.this, c0wt4);
                                }
                            });
                        }
                        this.A01 = c0wt4;
                        c0wt4.A00(true);
                    }
                } else {
                    A04(true);
                }
                C0S9.A0y(C09740po.A00, "voice_selection_set_by_play_", this.A02.id);
                C0WT c0wt5 = this.A02;
                if (c0wt5 != null) {
                    RemoteImageViewComponentBuilder remoteImageViewComponentBuilder2 = c0wt5.A02;
                    remoteImageViewComponentBuilder2.setBackgroundRes(R.drawable.transparent);
                    remoteImageViewComponentBuilder2.setImageRes(R.drawable.rounded_rect_button);
                }
                C0VQ.A02(this, substring2, this.A06);
                AssistantPanelManager.A0A.A0B(this, true);
                return true;
            }
            C0WT c0wt6 = this.A02;
            if (c0wt6 != null) {
                C0S9.A0y(C09740po.A00, "voice_selection_voice_set_to_", c0wt6.id);
                String str4 = this.A00.A00().mUserId;
                C0WW c0ww = this.A02.A00;
                C02940Rv.A08(str4, c0ww);
                ContentResolver contentResolver = C0Hx.A00().getContentResolver();
                Uri A01 = C05590eZ.A01(str4, "TODO");
                String str5 = c0ww.A00;
                String str6 = c0ww.A01;
                ContentValues contentValues = new ContentValues();
                contentValues.put("persona_id", str5);
                contentValues.put("locale", str6);
                contentResolver.update(A01, contentValues, null, null);
            }
        }
        A04(false);
        if (!C0S9.A1O(C0UW.A00, "user_in_nux")) {
            AssistantPanelManager.A04();
        }
        return super.onDialogResult(str, str2, bundle);
    }

    public VoiceSelectionDialog(Context context, C04330bD c04330bD) {
        Handler A0F = C0S9.A0F();
        this.A07 = A0F;
        this.A04 = context;
        this.A00 = c04330bD;
        setId("dlg-voice-selection");
        setTitle(R.string.voice_selection_title);
        setPrimaryButton(R.string.voice_selection_primary_button);
        setSecondaryButton(R.string.voice_selection_secondary_button);
        setDialogType("dialog");
        setHeight(596);
        TextComponentBuilder textComponentBuilder = new TextComponentBuilder((String) null);
        this.A05 = textComponentBuilder;
        textComponentBuilder.setValue(R.string.voice_selection_getting_voices);
        textComponentBuilder.setBottomMargin(12);
        textComponentBuilder.setTopMargin(12);
        clearComponents();
        addComponent(this.A05);
        if (c04330bD == null || c04330bD.A00() == null) {
            throw AnonymousClass000.A09("A valid datastore must be provided.");
        }
        this.A03 = new C11500vE(A0F, c04330bD, null, true);
    }
}
