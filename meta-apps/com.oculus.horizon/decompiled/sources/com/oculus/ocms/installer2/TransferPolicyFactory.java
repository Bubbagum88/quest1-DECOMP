package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import java.io.InputStream;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0016\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b¨\u0006\t"}, d2 = {"Lcom/oculus/ocms/installer2/TransferPolicyFactory;", "", "()V", "getFileTransferPolicy", "Lcom/oculus/ocms/installer2/TransferPolicy;", "type", "", "inputStream", "Ljava/io/InputStream;", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class TransferPolicyFactory {

    @NotNull
    public static final TransferPolicyFactory INSTANCE = new TransferPolicyFactory();

    @Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[TransferPolicyEnum.values().length];
            try {
                iArr[TransferPolicyEnum.Nio.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[TransferPolicyEnum.Default.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[TransferPolicyEnum.Direct.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @NotNull
    public static final TransferPolicy A00(InputStream inputStream, @NotNull int i) {
        TransferPolicyEnum transferPolicyEnum;
        TransferPolicyEnum[] transferPolicyEnumArrValues = TransferPolicyEnum.values();
        int length = transferPolicyEnumArrValues.length;
        int i2 = 0;
        while (true) {
            if (i2 >= length) {
                transferPolicyEnum = TransferPolicyEnum.Default;
                break;
            }
            transferPolicyEnum = transferPolicyEnumArrValues[i2];
            if (transferPolicyEnum.getType() == i) {
                break;
            }
            i2++;
        }
        switch (transferPolicyEnum) {
            case Default:
                return new DefaultFileTransfer(inputStream);
            case Nio:
                return new NioFileTransfer(inputStream);
            case Direct:
                return new DirectFileTransfer(inputStream);
            default:
                throw new NoWhenBranchMatchedException();
        }
    }
}
