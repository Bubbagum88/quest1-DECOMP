package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import android.security.keystore.KeyGenParameterSpec;
import android.util.Base64;
import com.facebook.quicklog.QPLConfigConstants;
import java.security.SecureRandom;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0012\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0004\u0018\u0000 \u00142\u00020\u0001:\u0001\u0014B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\f\u001a\u00020\rJ\b\u0010\u000e\u001a\u0004\u0018\u00010\u0006J\u0006\u0010\u000f\u001a\u00020\rJ\u000e\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u0006J\u000e\u0010\u0013\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u0006R\u0016\u0010\u0005\u001a\n \u0007*\u0004\u0018\u00010\u00060\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0015"}, d2 = {"Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiHashStorage;", "", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "TAG", "", "kotlin.jvm.PlatformType", "secureRandom", "Ljava/security/SecureRandom;", "sharedPrefs", "Landroid/content/SharedPreferences;", "generateSalt", "", "getSharedPrefs", "getValue", "putSharedPrefs", "", "value", "setValue", "Companion", "fbandroid.java.com.facebook.wearable.system.location.service.vros.runtime_ipc.server"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class NJ {

    @NotNull
    public final SharedPreferences A00;

    @NotNull
    public final SecureRandom A01;

    @NotNull
    public final Context A02;

    @NotNull
    public final byte[] A00() {
        SharedPreferences sharedPreferences = this.A00;
        String string = sharedPreferences.getString("pepper", null);
        if (string == null || string.length() == 0 || Base64.decode(string, 0).length != 32) {
            byte[] bArr = new byte[32];
            this.A01.nextBytes(bArr);
            string = Base64.encodeToString(bArr, 0);
            DA.A01(0, string);
            if (string.length() != 0) {
                sharedPreferences.edit().putString("pepper", string).apply();
            }
        }
        byte[] decode = Base64.decode(string, 0);
        DA.A02(decode);
        return decode;
    }

    public NJ(@NotNull Context context) {
        this.A02 = context;
        KeyGenParameterSpec build = new KeyGenParameterSpec.Builder("_androidx_security_master_key_", 3).setBlockModes("GCM").setEncryptionPaddings("NoPadding").setKeySize(256).build();
        DA.A02(build);
        context.getApplicationContext();
        if (!"_androidx_security_master_key_".equals(build.getKeystoreAlias())) {
            throw new IllegalArgumentException(AnonymousClass08.A06("KeyGenParamSpec's key alias does not match provided alias (", "_androidx_security_master_key_", " vs ", build.getKeystoreAlias()));
        }
        this.A00 = FM.A00(context, FK.AES256_SIV, FL.AES256_GCM, FR.A00(build));
        this.A01 = new SecureRandom();
    }
}
