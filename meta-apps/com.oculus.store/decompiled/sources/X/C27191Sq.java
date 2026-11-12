package X;

import android.content.Context;
import android.speech.SpeechRecognizer;

/* renamed from: X.1Sq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class C27191Sq extends C2CF implements C2O1<Context, SpeechRecognizer> {
    public static final C27191Sq A00 = new C27191Sq();

    public C27191Sq() {
        super(AbstractC27201Sr.class, "createDefaultSpeechRecognizer", "createDefaultSpeechRecognizer(Landroid/content/Context;)Landroid/speech/SpeechRecognizer;", 1, 1);
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ SpeechRecognizer ABE(Context context) {
        Context contextA04 = C12060fs.A04(context);
        if (SpeechRecognizer.isRecognitionAvailable(contextA04)) {
            return SpeechRecognizer.createSpeechRecognizer(contextA04);
        }
        return null;
    }
}
