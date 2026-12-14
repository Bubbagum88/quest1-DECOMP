package com.oculus.assistant.testui;

import X.AbstractServiceConnectionC10240rA;
import X.AnonymousClass002;
import X.C0LX;
import X.C0S9;
import X.C0SB;
import X.C0jI;
import X.C10400re;
import android.app.Activity;
import android.content.Intent;
import android.os.Bundle;
import android.text.Editable;
import android.text.TextWatcher;
import android.widget.EditText;
import android.widget.TextView;
import com.oculus.assistant.R;
import com.oculus.assistant.api.IOculusAssistantSubscriber;
import com.oculus.assistant.panel.components.Icon;

/* loaded from: classes2.dex */
public class AssistantTypeaheadTestActivity extends Activity {
    public TextView A00;
    public EditText A02;
    public C0jI A03;
    public C10400re A01 = new AbstractServiceConnectionC10240rA() { // from class: X.0re
    };
    public final IOculusAssistantSubscriber A05 = new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.testui.AssistantTypeaheadTestActivity.1
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void A44(String str, String str2) {
            C0LX.A0F("Assistant:ATTA", AnonymousClass002.A02("Activated ", str));
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void A4M(String str, String str2) {
            C0LX.A0F("Assistant:ATTA", AnonymousClass002.A02("Deactivated ", str));
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void A4b(String str, Bundle bundle) {
            C0LX.A0F("Assistant:ATTA", AnonymousClass002.A02("Got messageType: ", str));
            if (str.equals("OnTypeaheadSuggestionMessage")) {
                String string = bundle.getString("suggestedWord");
                String string2 = bundle.getString("otherSuggestions");
                if (string2 == null) {
                    string2 = "NONE";
                }
                AssistantTypeaheadTestActivity.this.A00.setText(String.format("Suggested: %s\nOther Suggestions: %s", string, string2.replace(";", ", ")));
            }
        }
    };
    public final TextWatcher A04 = new TextWatcher() { // from class: X.0rS
        @Override // android.text.TextWatcher
        public final void afterTextChanged(Editable editable) {
        }

        @Override // android.text.TextWatcher
        public final void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
        }

        @Override // android.text.TextWatcher
        public final void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            Bundle A0C = C0S9.A0C();
            A0C.putString("inputText", charSequence.toString());
            A02("GetTypeaheadSuggestionMessage", A0C);
        }
    };

    @Override // android.app.Activity
    public final void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setContentView(R.layout.assistant_smart_keyboard_layout);
        this.A02 = (EditText) findViewById(R.id.typeahead_input);
        this.A00 = (TextView) findViewById(R.id.typeahead_response);
        C10400re c10400re = this.A01;
        Intent A00 = C0SB.A00();
        C0S9.A0q(A00, Icon.ASSISTANT_PACKAGE, "com.oculus.assistant.service.AssistantService");
        A00.setAction("com.oculus.assistant.ENTRY_SERVICE");
        bindService(A00, c10400re, 1);
        this.A01 = c10400re;
        this.A02.addTextChangedListener(this.A04);
        C0jI c0jI = new C0jI(this.A05, "OnTypeaheadSuggestionMessage", null);
        this.A03 = c0jI;
        A00(c0jI);
    }

    @Override // android.app.Activity
    public final void onDestroy() {
        super.onDestroy();
        this.A02.removeTextChangedListener(this.A04);
        C10400re c10400re = this.A01;
        if (c10400re != null) {
            c10400re.A01(this.A03);
            A02("StopTypeaheadSessionMessage", null);
        }
        this.A03 = null;
        this.A01 = null;
    }
}
