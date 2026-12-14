package androidx.core.app;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import android.app.RemoteInput;
import android.content.ClipData;
import android.content.ClipDescription;
import android.content.Intent;
import android.os.Build;
import android.os.Bundle;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public final class RemoteInput {
    public static final int EDIT_CHOICES_BEFORE_SENDING_AUTO = 0;
    public static final int EDIT_CHOICES_BEFORE_SENDING_DISABLED = 1;
    public static final int EDIT_CHOICES_BEFORE_SENDING_ENABLED = 2;
    public static final String EXTRA_DATA_TYPE_RESULTS_DATA = "android.remoteinput.dataTypeResultsData";
    public static final String EXTRA_RESULTS_DATA = "android.remoteinput.resultsData";
    public static final String EXTRA_RESULTS_SOURCE = "android.remoteinput.resultsSource";
    public static final String RESULTS_CLIP_LABEL = "android.remoteinput.results";
    public static final int SOURCE_CHOICE = 1;
    public static final int SOURCE_FREE_FORM_INPUT = 0;
    public static final String TAG = "RemoteInput";
    public final boolean mAllowFreeFormTextInput;
    public final Set mAllowedDataTypes;
    public final CharSequence[] mChoices;
    public final int mEditChoicesBeforeSending;
    public final Bundle mExtras;
    public final CharSequence mLabel;
    public final String mResultKey;

    public final class Builder {
        public CharSequence[] mChoices;
        public CharSequence mLabel;
        public final String mResultKey;
        public final Set mAllowedDataTypes = AnonymousClass002.A0w();
        public final Bundle mExtras = AnonymousClass002.A0U();
        public boolean mAllowFreeFormTextInput = true;
        public int mEditChoicesBeforeSending = 0;

        public Builder addExtras(Bundle bundle) {
            if (bundle != null) {
                this.mExtras.putAll(bundle);
            }
            return this;
        }

        public RemoteInput build() {
            return new RemoteInput(this.mResultKey, this.mLabel, this.mChoices, this.mAllowFreeFormTextInput, this.mEditChoicesBeforeSending, this.mExtras, this.mAllowedDataTypes);
        }

        public Builder setAllowDataType(String str, boolean z) {
            Set set = this.mAllowedDataTypes;
            if (z) {
                set.add(str);
                return this;
            }
            set.remove(str);
            return this;
        }

        public Builder setAllowFreeFormInput(boolean z) {
            this.mAllowFreeFormTextInput = z;
            return this;
        }

        public Builder setChoices(CharSequence[] charSequenceArr) {
            this.mChoices = charSequenceArr;
            return this;
        }

        public Builder setEditChoicesBeforeSending(int i) {
            this.mEditChoicesBeforeSending = i;
            return this;
        }

        public Builder setLabel(CharSequence charSequence) {
            this.mLabel = charSequence;
            return this;
        }

        public Builder(String str) {
            if (str == null) {
                throw AnonymousClass000.A0X("Result key can't be null");
            }
            this.mResultKey = str;
        }

        public Bundle getExtras() {
            return this.mExtras;
        }
    }

    public static android.app.RemoteInput fromCompat(RemoteInput remoteInput) {
        RemoteInput.Builder addExtras = new RemoteInput.Builder(remoteInput.mResultKey).setLabel(remoteInput.mLabel).setChoices(remoteInput.mChoices).setAllowFreeFormInput(remoteInput.mAllowFreeFormTextInput).addExtras(remoteInput.mExtras);
        Set set = remoteInput.mAllowedDataTypes;
        if (set != null) {
            Iterator it = set.iterator();
            while (it.hasNext()) {
                addExtras.setAllowDataType(AnonymousClass001.A0y(it), true);
            }
        }
        if (Build.VERSION.SDK_INT >= 29) {
            addExtras.setEditChoicesBeforeSending(remoteInput.mEditChoicesBeforeSending);
        }
        return addExtras.build();
    }

    public static String getExtraResultsKeyForData(String str) {
        return AnonymousClass000.A0k(str, AnonymousClass000.A0n(EXTRA_DATA_TYPE_RESULTS_DATA));
    }

    public boolean isDataOnly() {
        CharSequence[] charSequenceArr;
        Set set;
        return (this.mAllowFreeFormTextInput || ((charSequenceArr = this.mChoices) != null && charSequenceArr.length != 0) || (set = this.mAllowedDataTypes) == null || set.isEmpty()) ? false : true;
    }

    public RemoteInput(String str, CharSequence charSequence, CharSequence[] charSequenceArr, boolean z, int i, Bundle bundle, Set set) {
        this.mResultKey = str;
        this.mLabel = charSequence;
        this.mChoices = charSequenceArr;
        this.mAllowFreeFormTextInput = z;
        this.mEditChoicesBeforeSending = i;
        this.mExtras = bundle;
        this.mAllowedDataTypes = set;
        if (i == 2 && !z) {
            throw AnonymousClass000.A0X("setEditChoicesBeforeSending requires setAllowFreeFormInput");
        }
    }

    public static void addDataResultToIntent(RemoteInput remoteInput, Intent intent, Map map) {
        android.app.RemoteInput.addDataResultToIntent(fromCompat(remoteInput), intent, map);
    }

    public static void addResultsToIntent(RemoteInput[] remoteInputArr, Intent intent, Bundle bundle) {
        android.app.RemoteInput.addResultsToIntent(fromCompat(remoteInputArr), intent, bundle);
    }

    public static RemoteInput fromPlatform(android.app.RemoteInput remoteInput) {
        Builder builder = new Builder(remoteInput.getResultKey());
        builder.mLabel = remoteInput.getLabel();
        builder.mChoices = remoteInput.getChoices();
        builder.mAllowFreeFormTextInput = remoteInput.getAllowFreeFormInput();
        builder.addExtras(remoteInput.getExtras());
        Set<String> allowedDataTypes = remoteInput.getAllowedDataTypes();
        if (allowedDataTypes != null) {
            Iterator<String> it = allowedDataTypes.iterator();
            while (it.hasNext()) {
                builder.mAllowedDataTypes.add(it.next());
            }
        }
        if (Build.VERSION.SDK_INT >= 29) {
            builder.mEditChoicesBeforeSending = remoteInput.getEditChoicesBeforeSending();
        }
        return builder.build();
    }

    public static Intent getClipDataIntentFromIntent(Intent intent) {
        ClipData clipData = intent.getClipData();
        if (clipData == null) {
            return null;
        }
        ClipDescription description = clipData.getDescription();
        if (description.hasMimeType("text/vnd.android.intent") && description.getLabel().toString().contentEquals(RESULTS_CLIP_LABEL)) {
            return clipData.getItemAt(0).getIntent();
        }
        return null;
    }

    public static Map getDataResultsFromIntent(Intent intent, String str) {
        return android.app.RemoteInput.getDataResultsFromIntent(intent, str);
    }

    public static Bundle getResultsFromIntent(Intent intent) {
        return android.app.RemoteInput.getResultsFromIntent(intent);
    }

    public static int getResultsSource(Intent intent) {
        return android.app.RemoteInput.getResultsSource(intent);
    }

    public boolean getAllowFreeFormInput() {
        return this.mAllowFreeFormTextInput;
    }

    public Set getAllowedDataTypes() {
        return this.mAllowedDataTypes;
    }

    public CharSequence[] getChoices() {
        return this.mChoices;
    }

    public int getEditChoicesBeforeSending() {
        return this.mEditChoicesBeforeSending;
    }

    public Bundle getExtras() {
        return this.mExtras;
    }

    public CharSequence getLabel() {
        return this.mLabel;
    }

    public String getResultKey() {
        return this.mResultKey;
    }

    public static void setResultsSource(Intent intent, int i) {
        android.app.RemoteInput.setResultsSource(intent, i);
    }

    public static android.app.RemoteInput[] fromCompat(RemoteInput[] remoteInputArr) {
        if (remoteInputArr == null) {
            return null;
        }
        int length = remoteInputArr.length;
        android.app.RemoteInput[] remoteInputArr2 = new android.app.RemoteInput[length];
        for (int i = 0; i < length; i++) {
            remoteInputArr2[i] = fromCompat(remoteInputArr[i]);
        }
        return remoteInputArr2;
    }
}
