package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$GrantPermissionsActivityButtonActions extends GeneratedMessageLite<AtomsProto$GrantPermissionsActivityButtonActions, Builder> implements AtomsProto$GrantPermissionsActivityButtonActionsOrBuilder {
    private static final AtomsProto$GrantPermissionsActivityButtonActions DEFAULT_INSTANCE = new AtomsProto$GrantPermissionsActivityButtonActions();
    private static volatile Parser<AtomsProto$GrantPermissionsActivityButtonActions> PARSER;
    private int bitField0_;
    private String permissionGroupName_ = "";
    private int uid_ = 0;
    private String packageName_ = "";
    private int buttonsPresented_ = 0;
    private int buttonClicked_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$GrantPermissionsActivityButtonActions, Builder> implements AtomsProto$GrantPermissionsActivityButtonActionsOrBuilder {
        private Builder() {
            super(AtomsProto$GrantPermissionsActivityButtonActions.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$GrantPermissionsActivityButtonActions() {
    }

    public static Parser<AtomsProto$GrantPermissionsActivityButtonActions> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$GrantPermissionsActivityButtonActions();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$GrantPermissionsActivityButtonActions atomsProto$GrantPermissionsActivityButtonActions = (AtomsProto$GrantPermissionsActivityButtonActions) obj2;
                this.permissionGroupName_ = visitor.visitString(hasPermissionGroupName(), this.permissionGroupName_, atomsProto$GrantPermissionsActivityButtonActions.hasPermissionGroupName(), atomsProto$GrantPermissionsActivityButtonActions.permissionGroupName_);
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$GrantPermissionsActivityButtonActions.hasUid(), atomsProto$GrantPermissionsActivityButtonActions.uid_);
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$GrantPermissionsActivityButtonActions.hasPackageName(), atomsProto$GrantPermissionsActivityButtonActions.packageName_);
                this.buttonsPresented_ = visitor.visitInt(hasButtonsPresented(), this.buttonsPresented_, atomsProto$GrantPermissionsActivityButtonActions.hasButtonsPresented(), atomsProto$GrantPermissionsActivityButtonActions.buttonsPresented_);
                this.buttonClicked_ = visitor.visitInt(hasButtonClicked(), this.buttonClicked_, atomsProto$GrantPermissionsActivityButtonActions.hasButtonClicked(), atomsProto$GrantPermissionsActivityButtonActions.buttonClicked_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$GrantPermissionsActivityButtonActions.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 10) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ = 1 | this.bitField0_;
                                this.permissionGroupName_ = readString;
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.uid_ = codedInputStream.readInt32();
                            } else if (readTag == 26) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.packageName_ = readString2;
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.buttonsPresented_ = codedInputStream.readInt32();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.buttonClicked_ = codedInputStream.readInt32();
                            } else if (!parseUnknownField(readTag, codedInputStream)) {
                            }
                        }
                        z = true;
                    } catch (InvalidProtocolBufferException e) {
                        throw new RuntimeException(e.setUnfinishedMessage(this));
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$GrantPermissionsActivityButtonActions.class) {
                        if (PARSER == null) {
                            PARSER = new GeneratedMessageLite.DefaultInstanceBasedParser(DEFAULT_INSTANCE);
                        }
                    }
                }
                return PARSER;
            default:
                throw new UnsupportedOperationException();
        }
        return DEFAULT_INSTANCE;
    }

    public String getPackageName() {
        return this.packageName_;
    }

    public String getPermissionGroupName() {
        return this.permissionGroupName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getPermissionGroupName()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeInt32Size(2, this.uid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeStringSize(3, getPackageName());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeInt32Size(4, this.buttonsPresented_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeInt32Size(5, this.buttonClicked_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasButtonClicked() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasButtonsPresented() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasPermissionGroupName() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getPermissionGroupName());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.uid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getPackageName());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.buttonsPresented_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.buttonClicked_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
