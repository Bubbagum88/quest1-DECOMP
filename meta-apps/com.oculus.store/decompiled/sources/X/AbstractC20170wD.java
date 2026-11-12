package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.facebook.secure.receiver.FailOpenDuringMigration;

/* renamed from: X.0wD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20170wD extends BroadcastReceiver implements InterfaceC18120s9 {
    public InterfaceC20110w7 scope;

    private final String verifyOnReceiveShouldContinue(Context context, Intent intent) {
        String action = intent.getAction();
        if (action == null) {
            return "action_null";
        }
        Object endpointObject = getEndpointObject(action);
        if (endpointObject == null) {
            return "receiver_not_found";
        }
        if (!C19570vA.A01().A00(context, intent, endpointObject)) {
            return "killswitch_check_failed";
        }
        if (verifyReceiverScope(context, intent)) {
            return null;
        }
        return "scope_verification_failed";
    }

    public final String getEndpointName(Context context) {
        C12060fs.A0P(context, 0);
        return AbstractC10410d4.A0I(context.getPackageName(), getClass().getSimpleName(), '/');
    }

    public abstract Object getEndpointObject(String str);

    public final AbstractC20270wN getIntentLogger() {
        return AbstractC20290wP.A00;
    }

    public abstract String getTag();

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        C12060fs.A0P(context, 0);
        C12060fs.A0P(intent, 1);
        String strVerifyOnReceiveShouldContinue = verifyOnReceiveShouldContinue(context, intent);
        String endpointName = getEndpointName(context);
        if (strVerifyOnReceiveShouldContinue == null) {
            AbstractC20290wP.A00.A00(intent, endpointName);
        } else {
            getClass().isAnnotationPresent(FailOpenDuringMigration.class);
            AbstractC20290wP.A00.A01(intent, endpointName, strVerifyOnReceiveShouldContinue);
            throw new SecurityException(AbstractC10410d4.A0G("The received intent failed one or more security checks, so no further action is allowed. Reason: ", strVerifyOnReceiveShouldContinue));
        }
    }

    public boolean shouldCheckActionNotNull() {
        return true;
    }

    public final boolean verifyReceiverScope(Context context, Intent intent) {
        C12060fs.A0P(context, 0);
        C12060fs.A0P(intent, 1);
        InterfaceC20110w7 interfaceC20110w7 = this.scope;
        return (interfaceC20110w7 == null || interfaceC20110w7.A4a(this, context, intent) == null) ? false : true;
    }
}
