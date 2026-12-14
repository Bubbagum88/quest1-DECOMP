package kotlin;

import com.oculus.messenger.service.MessengerServiceProviderContract;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Deprecated;
import kotlin.Metadata;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@InternalCoroutinesApi
@Metadata(d1 = {"\u0000è\u0001\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010 \n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0017\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\u0001\n\u0002\b\u0012\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\b\n\u0002\b\u0010\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u000e\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0012\b\u0017\u0018\u00002\u00020X2\u00020\u00172\u00020\u007f2\u00030Ã\u0001:\u0006Ò\u0001Ó\u0001Ô\u0001B\u000f\u0012\u0006\u0010\u0002\u001a\u00020\u0001¢\u0006\u0004\b\u0003\u0010\u0004J'\u0010\u000b\u001a\u00020\u00012\u0006\u0010\u0006\u001a\u00020\u00052\u0006\u0010\b\u001a\u00020\u00072\u0006\u0010\n\u001a\u00020\tH\u0002¢\u0006\u0004\b\u000b\u0010\fJ%\u0010\u0012\u001a\u00020\u00112\u0006\u0010\u000e\u001a\u00020\r2\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\r0\u000fH\u0002¢\u0006\u0004\b\u0012\u0010\u0013J\u0019\u0010\u0015\u001a\u00020\u00112\b\u0010\u0014\u001a\u0004\u0018\u00010\u0005H\u0014¢\u0006\u0004\b\u0015\u0010\u0016J\u0015\u0010\u001a\u001a\u00020\u00192\u0006\u0010\u0018\u001a\u00020\u0017¢\u0006\u0004\b\u001a\u0010\u001bJ\u0015\u0010\u001e\u001a\u0004\u0018\u00010\u0005H\u0080@ø\u0001\u0000¢\u0006\u0004\b\u001c\u0010\u001dJ\u0015\u0010\u001f\u001a\u0004\u0018\u00010\u0005H\u0082@ø\u0001\u0000¢\u0006\u0004\b\u001f\u0010\u001dJ\u0019\u0010!\u001a\u00020\u00012\b\u0010 \u001a\u0004\u0018\u00010\rH\u0017¢\u0006\u0004\b!\u0010\"J\u001f\u0010!\u001a\u00020\u00112\u000e\u0010 \u001a\n\u0018\u00010#j\u0004\u0018\u0001`$H\u0016¢\u0006\u0004\b!\u0010%J\u0017\u0010&\u001a\u00020\u00012\b\u0010 \u001a\u0004\u0018\u00010\r¢\u0006\u0004\b&\u0010\"J\u0019\u0010)\u001a\u00020\u00012\b\u0010 \u001a\u0004\u0018\u00010\u0005H\u0000¢\u0006\u0004\b'\u0010(J\u0017\u0010*\u001a\u00020\u00112\u0006\u0010 \u001a\u00020\rH\u0016¢\u0006\u0004\b*\u0010+J\u001b\u0010,\u001a\u0004\u0018\u00010\u00052\b\u0010 \u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\b,\u0010-J\u0017\u0010.\u001a\u00020\u00012\u0006\u0010 \u001a\u00020\rH\u0002¢\u0006\u0004\b.\u0010\"J\u000f\u00100\u001a\u00020/H\u0014¢\u0006\u0004\b0\u00101J\u0017\u00102\u001a\u00020\u00012\u0006\u0010 \u001a\u00020\rH\u0016¢\u0006\u0004\b2\u0010\"J!\u00105\u001a\u00020\u00112\u0006\u0010\u0014\u001a\u0002032\b\u00104\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\b5\u00106J)\u0010;\u001a\u00020\u00112\u0006\u0010\u0014\u001a\u0002072\u0006\u00109\u001a\u0002082\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\b;\u0010<J\u0019\u0010=\u001a\u00020\r2\b\u0010 \u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\b=\u0010>J(\u0010C\u001a\u00020@2\n\b\u0002\u0010?\u001a\u0004\u0018\u00010/2\n\b\u0002\u0010 \u001a\u0004\u0018\u00010\rH\u0080\b¢\u0006\u0004\bA\u0010BJ#\u0010D\u001a\u0004\u0018\u00010\u00052\u0006\u0010\u0014\u001a\u0002072\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\bD\u0010EJ\u0019\u0010F\u001a\u0004\u0018\u0001082\u0006\u0010\u0014\u001a\u000203H\u0002¢\u0006\u0004\bF\u0010GJ\u0011\u0010H\u001a\u00060#j\u0002`$¢\u0006\u0004\bH\u0010IJ\u0013\u0010J\u001a\u00060#j\u0002`$H\u0016¢\u0006\u0004\bJ\u0010IJ\u0011\u0010M\u001a\u0004\u0018\u00010\u0005H\u0000¢\u0006\u0004\bK\u0010LJ\u000f\u0010N\u001a\u0004\u0018\u00010\r¢\u0006\u0004\bN\u0010OJ'\u0010P\u001a\u0004\u0018\u00010\r2\u0006\u0010\u0014\u001a\u0002072\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\r0\u000fH\u0002¢\u0006\u0004\bP\u0010QJ\u0019\u0010R\u001a\u0004\u0018\u00010\u00072\u0006\u0010\u0014\u001a\u000203H\u0002¢\u0006\u0004\bR\u0010SJ\u0017\u0010U\u001a\u00020\u00012\u0006\u0010T\u001a\u00020\rH\u0014¢\u0006\u0004\bU\u0010\"J\u0017\u0010W\u001a\u00020\u00112\u0006\u0010T\u001a\u00020\rH\u0010¢\u0006\u0004\bV\u0010+J\u0019\u0010Z\u001a\u00020\u00112\b\u0010Y\u001a\u0004\u0018\u00010XH\u0004¢\u0006\u0004\bZ\u0010[JF\u0010d\u001a\u00020c2\u0006\u0010\\\u001a\u00020\u00012\u0006\u0010]\u001a\u00020\u00012'\u0010b\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\r¢\u0006\f\b_\u0012\b\b`\u0012\u0004\b\b( \u0012\u0004\u0012\u00020\u00110^j\u0002`a¢\u0006\u0004\bd\u0010eJ6\u0010d\u001a\u00020c2'\u0010b\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\r¢\u0006\f\b_\u0012\b\b`\u0012\u0004\b\b( \u0012\u0004\u0012\u00020\u00110^j\u0002`a¢\u0006\u0004\bd\u0010fJ\u0013\u0010g\u001a\u00020\u0011H\u0086@ø\u0001\u0000¢\u0006\u0004\bg\u0010\u001dJ\u000f\u0010h\u001a\u00020\u0001H\u0002¢\u0006\u0004\bh\u0010iJ\u0013\u0010j\u001a\u00020\u0011H\u0082@ø\u0001\u0000¢\u0006\u0004\bj\u0010\u001dJ&\u0010m\u001a\u00020l2\u0014\u0010k\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u0005\u0012\u0004\u0012\u00020\u00110^H\u0082\b¢\u0006\u0004\bm\u0010nJ\u001b\u0010o\u001a\u0004\u0018\u00010\u00052\b\u0010 \u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\bo\u0010-J\u0019\u0010q\u001a\u00020\u00012\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0000¢\u0006\u0004\bp\u0010(J\u001b\u0010s\u001a\u0004\u0018\u00010\u00052\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0000¢\u0006\u0004\br\u0010-J@\u0010t\u001a\u00020\t2'\u0010b\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\r¢\u0006\f\b_\u0012\b\b`\u0012\u0004\b\b( \u0012\u0004\u0012\u00020\u00110^j\u0002`a2\u0006\u0010\\\u001a\u00020\u0001H\u0002¢\u0006\u0004\bt\u0010uJ\u000f\u0010w\u001a\u00020/H\u0010¢\u0006\u0004\bv\u00101J\u001f\u0010x\u001a\u00020\u00112\u0006\u0010\b\u001a\u00020\u00072\u0006\u0010 \u001a\u00020\rH\u0002¢\u0006\u0004\bx\u0010yJ.\u0010{\u001a\u00020\u0011\"\n\b\u0000\u0010z\u0018\u0001*\u00020\t2\u0006\u0010\b\u001a\u00020\u00072\b\u0010 \u001a\u0004\u0018\u00010\rH\u0082\b¢\u0006\u0004\b{\u0010yJ\u0019\u0010\\\u001a\u00020\u00112\b\u0010 \u001a\u0004\u0018\u00010\rH\u0014¢\u0006\u0004\b\\\u0010+J\u0019\u0010|\u001a\u00020\u00112\b\u0010\u0014\u001a\u0004\u0018\u00010\u0005H\u0014¢\u0006\u0004\b|\u0010\u0016J\u000f\u0010}\u001a\u00020\u0011H\u0014¢\u0006\u0004\b}\u0010~J\u0019\u0010\u0081\u0001\u001a\u00020\u00112\u0007\u0010\u0080\u0001\u001a\u00020\u007f¢\u0006\u0006\b\u0081\u0001\u0010\u0082\u0001J\u001b\u0010\u0084\u0001\u001a\u00020\u00112\u0007\u0010\u0014\u001a\u00030\u0083\u0001H\u0002¢\u0006\u0006\b\u0084\u0001\u0010\u0085\u0001J\u001a\u0010\u0086\u0001\u001a\u00020\u00112\u0006\u0010\u0014\u001a\u00020\tH\u0002¢\u0006\u0006\b\u0086\u0001\u0010\u0087\u0001JI\u0010\u008c\u0001\u001a\u00020\u0011\"\u0005\b\u0000\u0010\u0088\u00012\u000e\u0010\u008a\u0001\u001a\t\u0012\u0004\u0012\u00028\u00000\u0089\u00012\u001d\u0010k\u001a\u0019\b\u0001\u0012\u000b\u0012\t\u0012\u0004\u0012\u00028\u00000\u008b\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00050^ø\u0001\u0000¢\u0006\u0006\b\u008c\u0001\u0010\u008d\u0001JX\u0010\u0091\u0001\u001a\u00020\u0011\"\u0004\b\u0000\u0010z\"\u0005\b\u0001\u0010\u0088\u00012\u000e\u0010\u008a\u0001\u001a\t\u0012\u0004\u0012\u00028\u00010\u0089\u00012$\u0010k\u001a \b\u0001\u0012\u0004\u0012\u00028\u0000\u0012\u000b\u0012\t\u0012\u0004\u0012\u00028\u00010\u008b\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00050\u008e\u0001H\u0000ø\u0001\u0000¢\u0006\u0006\b\u008f\u0001\u0010\u0090\u0001J\u001a\u0010\u0093\u0001\u001a\u00020\u00112\u0006\u0010\n\u001a\u00020\tH\u0000¢\u0006\u0006\b\u0092\u0001\u0010\u0087\u0001JX\u0010\u0095\u0001\u001a\u00020\u0011\"\u0004\b\u0000\u0010z\"\u0005\b\u0001\u0010\u0088\u00012\u000e\u0010\u008a\u0001\u001a\t\u0012\u0004\u0012\u00028\u00010\u0089\u00012$\u0010k\u001a \b\u0001\u0012\u0004\u0012\u00028\u0000\u0012\u000b\u0012\t\u0012\u0004\u0012\u00028\u00010\u008b\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00050\u008e\u0001H\u0000ø\u0001\u0000¢\u0006\u0006\b\u0094\u0001\u0010\u0090\u0001J\u000f\u0010\u0096\u0001\u001a\u00020\u0001¢\u0006\u0005\b\u0096\u0001\u0010iJ\u001d\u0010\u0098\u0001\u001a\u00030\u0097\u00012\b\u0010\u0014\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b\u0098\u0001\u0010\u0099\u0001J\u001c\u0010\u009a\u0001\u001a\u00020/2\b\u0010\u0014\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b\u009a\u0001\u0010\u009b\u0001J\u0011\u0010\u009c\u0001\u001a\u00020/H\u0007¢\u0006\u0005\b\u009c\u0001\u00101J\u0011\u0010\u009d\u0001\u001a\u00020/H\u0016¢\u0006\u0005\b\u009d\u0001\u00101J$\u0010\u009e\u0001\u001a\u00020\u00012\u0006\u0010\u0014\u001a\u0002032\b\u00104\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b\u009e\u0001\u0010\u009f\u0001J\"\u0010 \u0001\u001a\u00020\u00012\u0006\u0010\u0014\u001a\u0002032\u0006\u0010\u000e\u001a\u00020\rH\u0002¢\u0006\u0006\b \u0001\u0010¡\u0001J(\u0010¢\u0001\u001a\u0004\u0018\u00010\u00052\b\u0010\u0014\u001a\u0004\u0018\u00010\u00052\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b¢\u0001\u0010£\u0001J&\u0010¤\u0001\u001a\u0004\u0018\u00010\u00052\u0006\u0010\u0014\u001a\u0002032\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b¤\u0001\u0010¥\u0001J-\u0010¦\u0001\u001a\u00020\u00012\u0006\u0010\u0014\u001a\u0002072\u0006\u0010\u0018\u001a\u0002082\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0082\u0010¢\u0006\u0006\b¦\u0001\u0010§\u0001J\u0019\u0010©\u0001\u001a\u0004\u0018\u000108*\u00030¨\u0001H\u0002¢\u0006\u0006\b©\u0001\u0010ª\u0001J\u001f\u0010«\u0001\u001a\u00020\u0011*\u00020\u00072\b\u0010 \u001a\u0004\u0018\u00010\rH\u0002¢\u0006\u0005\b«\u0001\u0010yJ&\u0010¬\u0001\u001a\u00060#j\u0002`$*\u00020\r2\n\b\u0002\u0010?\u001a\u0004\u0018\u00010/H\u0004¢\u0006\u0006\b¬\u0001\u0010\u00ad\u0001R\u001b\u0010±\u0001\u001a\t\u0012\u0004\u0012\u00020X0®\u00018F¢\u0006\b\u001a\u0006\b¯\u0001\u0010°\u0001R\u0018\u0010³\u0001\u001a\u0004\u0018\u00010\r8DX\u0084\u0004¢\u0006\u0007\u001a\u0005\b²\u0001\u0010OR\u0016\u0010µ\u0001\u001a\u00020\u00018DX\u0084\u0004¢\u0006\u0007\u001a\u0005\b´\u0001\u0010iR\u0016\u0010·\u0001\u001a\u00020\u00018PX\u0090\u0004¢\u0006\u0007\u001a\u0005\b¶\u0001\u0010iR\u0016\u0010¸\u0001\u001a\u00020\u00018VX\u0096\u0004¢\u0006\u0007\u001a\u0005\b¸\u0001\u0010iR\u0013\u0010¹\u0001\u001a\u00020\u00018F¢\u0006\u0007\u001a\u0005\b¹\u0001\u0010iR\u0013\u0010º\u0001\u001a\u00020\u00018F¢\u0006\u0007\u001a\u0005\bº\u0001\u0010iR\u0013\u0010»\u0001\u001a\u00020\u00018F¢\u0006\u0007\u001a\u0005\b»\u0001\u0010iR\u0016\u0010¼\u0001\u001a\u00020\u00018TX\u0094\u0004¢\u0006\u0007\u001a\u0005\b¼\u0001\u0010iR\u0019\u0010À\u0001\u001a\u0007\u0012\u0002\b\u00030½\u00018F¢\u0006\b\u001a\u0006\b¾\u0001\u0010¿\u0001R\u0016\u0010Â\u0001\u001a\u00020\u00018PX\u0090\u0004¢\u0006\u0007\u001a\u0005\bÁ\u0001\u0010iR\u0015\u0010Æ\u0001\u001a\u00030Ã\u00018F¢\u0006\b\u001a\u0006\bÄ\u0001\u0010Å\u0001R.\u0010Ì\u0001\u001a\u0004\u0018\u00010\u00192\t\u0010Ç\u0001\u001a\u0004\u0018\u00010\u00198@@@X\u0080\u000e¢\u0006\u0010\u001a\u0006\bÈ\u0001\u0010É\u0001\"\u0006\bÊ\u0001\u0010Ë\u0001R\u0017\u0010\u0014\u001a\u0004\u0018\u00010\u00058@X\u0080\u0004¢\u0006\u0007\u001a\u0005\bÍ\u0001\u0010LR\u001e\u0010Ï\u0001\u001a\u0004\u0018\u00010\r*\u0004\u0018\u00010\u00058BX\u0082\u0004¢\u0006\u0007\u001a\u0005\bÎ\u0001\u0010>R\u001b\u0010Ð\u0001\u001a\u00020\u0001*\u0002038BX\u0082\u0004¢\u0006\b\u001a\u0006\bÐ\u0001\u0010Ñ\u0001\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006Õ\u0001"}, d2 = {"Lkotlinx/coroutines/JobSupport;", "", MessengerServiceProviderContract.Status.COLUMN_ACTIVE, "<init>", "(Z)V", "", "expect", "Lkotlinx/coroutines/NodeList;", DialogDefinitionCustom.DIALOG_LIST_KEY, "Lkotlinx/coroutines/JobNode;", "node", "addLastAtomic", "(Ljava/lang/Object;Lkotlinx/coroutines/NodeList;Lkotlinx/coroutines/JobNode;)Z", "", "rootCause", "", "exceptions", "", "addSuppressedExceptions", "(Ljava/lang/Throwable;Ljava/util/List;)V", "state", "afterCompletion", "(Ljava/lang/Object;)V", "Lkotlinx/coroutines/ChildJob;", AndroidPanelApp.LAYER_PARENT_COMMAND_CHILD_KEY, "Lkotlinx/coroutines/ChildHandle;", "attachChild", "(Lkotlinx/coroutines/ChildJob;)Lkotlinx/coroutines/ChildHandle;", "awaitInternal$kotlinx_coroutines_core", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "awaitInternal", "awaitSuspend", "cause", "cancel", "(Ljava/lang/Throwable;)Z", "Ljava/util/concurrent/CancellationException;", "Lkotlinx/coroutines/CancellationException;", "(Ljava/util/concurrent/CancellationException;)V", "cancelCoroutine", "cancelImpl$kotlinx_coroutines_core", "(Ljava/lang/Object;)Z", "cancelImpl", "cancelInternal", "(Ljava/lang/Throwable;)V", "cancelMakeCompleting", "(Ljava/lang/Object;)Ljava/lang/Object;", "cancelParent", "", "cancellationExceptionMessage", "()Ljava/lang/String;", "childCancelled", "Lkotlinx/coroutines/Incomplete;", "update", "completeStateFinalization", "(Lkotlinx/coroutines/Incomplete;Ljava/lang/Object;)V", "Lkotlinx/coroutines/JobSupport$Finishing;", "Lkotlinx/coroutines/ChildHandleNode;", "lastChild", "proposedUpdate", "continueCompleting", "(Lkotlinx/coroutines/JobSupport$Finishing;Lkotlinx/coroutines/ChildHandleNode;Ljava/lang/Object;)V", "createCauseException", "(Ljava/lang/Object;)Ljava/lang/Throwable;", "message", "Lkotlinx/coroutines/JobCancellationException;", "defaultCancellationException$kotlinx_coroutines_core", "(Ljava/lang/String;Ljava/lang/Throwable;)Lkotlinx/coroutines/JobCancellationException;", "defaultCancellationException", "finalizeFinishingState", "(Lkotlinx/coroutines/JobSupport$Finishing;Ljava/lang/Object;)Ljava/lang/Object;", "firstChild", "(Lkotlinx/coroutines/Incomplete;)Lkotlinx/coroutines/ChildHandleNode;", "getCancellationException", "()Ljava/util/concurrent/CancellationException;", "getChildJobCancellationCause", "getCompletedInternal$kotlinx_coroutines_core", "()Ljava/lang/Object;", "getCompletedInternal", "getCompletionExceptionOrNull", "()Ljava/lang/Throwable;", "getFinalRootCause", "(Lkotlinx/coroutines/JobSupport$Finishing;Ljava/util/List;)Ljava/lang/Throwable;", "getOrPromoteCancellingList", "(Lkotlinx/coroutines/Incomplete;)Lkotlinx/coroutines/NodeList;", "exception", "handleJobException", "handleOnCompletionException$kotlinx_coroutines_core", "handleOnCompletionException", "Lkotlinx/coroutines/Job;", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "initParentJob", "(Lkotlinx/coroutines/Job;)V", "onCancelling", "invokeImmediately", "Lkotlin/Function1;", "Lkotlin/ParameterName;", "name", "Lkotlinx/coroutines/CompletionHandler;", "handler", "Lkotlinx/coroutines/DisposableHandle;", "invokeOnCompletion", "(ZZLkotlin/jvm/functions/Function1;)Lkotlinx/coroutines/DisposableHandle;", "(Lkotlin/jvm/functions/Function1;)Lkotlinx/coroutines/DisposableHandle;", "join", "joinInternal", "()Z", "joinSuspend", "block", "", "loopOnState", "(Lkotlin/jvm/functions/Function1;)Ljava/lang/Void;", "makeCancelling", "makeCompleting$kotlinx_coroutines_core", "makeCompleting", "makeCompletingOnce$kotlinx_coroutines_core", "makeCompletingOnce", "makeNode", "(Lkotlin/jvm/functions/Function1;Z)Lkotlinx/coroutines/JobNode;", "nameString$kotlinx_coroutines_core", "nameString", "notifyCancelling", "(Lkotlinx/coroutines/NodeList;Ljava/lang/Throwable;)V", "T", "notifyHandlers", "onCompletionInternal", "onStart", "()V", "Lkotlinx/coroutines/ParentJob;", "parentJob", "parentCancelled", "(Lkotlinx/coroutines/ParentJob;)V", "Lkotlinx/coroutines/Empty;", "promoteEmptyToNodeList", "(Lkotlinx/coroutines/Empty;)V", "promoteSingleToNodeList", "(Lkotlinx/coroutines/JobNode;)V", "R", "Lkotlinx/coroutines/selects/SelectInstance;", "select", "Lkotlin/coroutines/Continuation;", "registerSelectClause0", "(Lkotlinx/coroutines/selects/SelectInstance;Lkotlin/jvm/functions/Function1;)V", "Lkotlin/Function2;", "registerSelectClause1Internal$kotlinx_coroutines_core", "(Lkotlinx/coroutines/selects/SelectInstance;Lkotlin/jvm/functions/Function2;)V", "registerSelectClause1Internal", "removeNode$kotlinx_coroutines_core", "removeNode", "selectAwaitCompletion$kotlinx_coroutines_core", "selectAwaitCompletion", "start", "", "startInternal", "(Ljava/lang/Object;)I", "stateString", "(Ljava/lang/Object;)Ljava/lang/String;", "toDebugString", "toString", "tryFinalizeSimpleState", "(Lkotlinx/coroutines/Incomplete;Ljava/lang/Object;)Z", "tryMakeCancelling", "(Lkotlinx/coroutines/Incomplete;Ljava/lang/Throwable;)Z", "tryMakeCompleting", "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;", "tryMakeCompletingSlowPath", "(Lkotlinx/coroutines/Incomplete;Ljava/lang/Object;)Ljava/lang/Object;", "tryWaitForChild", "(Lkotlinx/coroutines/JobSupport$Finishing;Lkotlinx/coroutines/ChildHandleNode;Ljava/lang/Object;)Z", "Lkotlinx/coroutines/internal/LockFreeLinkedListNode;", "nextChild", "(Lkotlinx/coroutines/internal/LockFreeLinkedListNode;)Lkotlinx/coroutines/ChildHandleNode;", "notifyCompletion", "toCancellationException", "(Ljava/lang/Throwable;Ljava/lang/String;)Ljava/util/concurrent/CancellationException;", "Lkotlin/sequences/Sequence;", "getChildren", "()Lkotlin/sequences/Sequence;", "children", "getCompletionCause", "completionCause", "getCompletionCauseHandled", "completionCauseHandled", "getHandlesException$kotlinx_coroutines_core", "handlesException", "isActive", "isCancelled", "isCompleted", "isCompletedExceptionally", "isScopedCoroutine", "Lkotlin/coroutines/CoroutineContext$Key;", "getKey", "()Lkotlin/coroutines/CoroutineContext$Key;", "key", "getOnCancelComplete$kotlinx_coroutines_core", "onCancelComplete", "Lkotlinx/coroutines/selects/SelectClause0;", "getOnJoin", "()Lkotlinx/coroutines/selects/SelectClause0;", "onJoin", "value", "getParentHandle$kotlinx_coroutines_core", "()Lkotlinx/coroutines/ChildHandle;", "setParentHandle$kotlinx_coroutines_core", "(Lkotlinx/coroutines/ChildHandle;)V", "parentHandle", "getState$kotlinx_coroutines_core", "getExceptionOrNull", "exceptionOrNull", "isCancelling", "(Lkotlinx/coroutines/Incomplete;)Z", "AwaitContinuation", "ChildCompletion", "Finishing", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
@Deprecated(level = DeprecationLevel.ERROR, message = "This is internal API and may be removed in the future releases")
/* renamed from: X.30M, reason: invalid class name */
/* loaded from: classes2.dex */
public class C30M implements C30O {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(C30M.class, Object.class, "_state");

    @NotNull
    public volatile /* synthetic */ Object _parentHandle;

    @NotNull
    public volatile /* synthetic */ Object _state;

    @Override // kotlin.InterfaceC14752yT
    public final <R> R A2h(R r, @NotNull C34i<? super R, ? super InterfaceC14782yW, ? extends R> c34i) {
        C2PO.A0K(c34i, 2);
        return c34i.invoke(r, this);
    }

    @Override // kotlin.InterfaceC14782yW, kotlin.InterfaceC14752yT
    @Nullable
    public final <E extends InterfaceC14782yW> E A2q(@NotNull C11E<E> c11e) {
        if (C2PO.A0Z(c11e, this)) {
            return this;
        }
        return null;
    }

    @Override // kotlin.InterfaceC14752yT
    @NotNull
    public final InterfaceC14752yT A5a(@NotNull C11E<?> c11e) {
        InterfaceC14752yT interfaceC14752yT = this;
        if (C2PO.A0Z(c11e, this)) {
            interfaceC14752yT = C14742yS.A00;
        }
        return interfaceC14752yT;
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x002f  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0042  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A00(java.lang.Object r4, kotlin.C30M r5) {
        /*
            boolean r0 = r4 instanceof kotlin.C157630k
            r3 = -1
            r2 = 1
            r1 = 0
            if (r0 == 0) goto L19
            r0 = r4
            X.30k r0 = (kotlin.C157630k) r0
            boolean r0 = r0.A00
            if (r0 != 0) goto L5a
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.C30M.A00
            X.30k r0 = kotlin.C30f.A00
            boolean r0 = r1.compareAndSet(r5, r4, r0)
            if (r0 != 0) goto L2b
            return r3
        L19:
            boolean r0 = r4 instanceof kotlin.C31v
            if (r0 == 0) goto L5a
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.C30M.A00
            r0 = r4
            X.31v r0 = (kotlin.C31v) r0
            X.313 r0 = r0.A00
            boolean r0 = r1.compareAndSet(r5, r4, r0)
            if (r0 != 0) goto L2b
            return r3
        L2b:
            boolean r0 = r5 instanceof kotlin.C30Y
            if (r0 == 0) goto L42
            X.30Y r5 = (kotlin.C30Y) r5
            X.2xk<X.2TX> r0 = r5.A00
            X.2xk r1 = kotlin.C2y9.A01(r0)     // Catch: java.lang.Throwable -> L3d
            X.2TX r0 = kotlin.C2TX.A00     // Catch: java.lang.Throwable -> L3d
            kotlin.C15662zz.A00(r0, r1)     // Catch: java.lang.Throwable -> L3d
            return r2
        L3d:
            r0 = move-exception
            kotlin.C09002Qw.A00(r0, r5)
            throw r0
        L42:
            boolean r0 = r5 instanceof kotlin.C30Z
            if (r0 == 0) goto L59
            X.30Z r5 = (kotlin.C30Z) r5
            X.2xk<X.2TX> r0 = r5.A00
            X.2xk r1 = kotlin.C2y9.A01(r0)     // Catch: java.lang.Throwable -> L54
            X.2TX r0 = kotlin.C2TX.A00     // Catch: java.lang.Throwable -> L54
            kotlin.C15662zz.A00(r0, r1)     // Catch: java.lang.Throwable -> L54
            return r2
        L54:
            r0 = move-exception
            kotlin.C09002Qw.A00(r0, r5)
            throw r0
        L59:
            return r2
        L5a:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C30M.A00(java.lang.Object, X.30M):int");
    }

    public static final Object A01(Object obj, Object obj2, C30M c30m) {
        boolean z;
        boolean z2;
        C30W c30w;
        C15352zT c15352zT;
        if (!(obj instanceof InterfaceC161631z)) {
            return C30f.A02;
        }
        if ((!(obj instanceof C157630k) && !(obj instanceof C30Q)) || (obj instanceof C30W) || (obj2 instanceof C156730a)) {
            InterfaceC161631z interfaceC161631z = (InterfaceC161631z) obj;
            AnonymousClass313 A06 = c30m.A06(interfaceC161631z);
            if (A06 != null) {
                C30P c30p = interfaceC161631z instanceof C30P ? (C30P) interfaceC161631z : null;
                if (c30p == null) {
                    c30p = new C30P(null, A06);
                }
                synchronized (c30p) {
                    if (c30p._isCompleting != 0) {
                        c15352zT = C30f.A02;
                    } else {
                        c30p._isCompleting = 1;
                        if (c30p == interfaceC161631z || A00.compareAndSet(c30m, interfaceC161631z, c30p)) {
                            boolean z3 = ((Throwable) c30p._rootCause) != null;
                            C156730a c156730a = obj2 instanceof C156730a ? (C156730a) obj2 : null;
                            if (c156730a != null) {
                                c30p.A00(c156730a.A00);
                            }
                            Throwable th = z3 ^ true ? (Throwable) c30p._rootCause : null;
                            if (th != null) {
                                c30m.A08(th, A06);
                            }
                            C30W c30w2 = null;
                            if (!(interfaceC161631z instanceof C30W) || (c30w = (C30W) interfaceC161631z) == null) {
                                AnonymousClass313 a00 = interfaceC161631z.getA00();
                                if (a00 != null) {
                                    c30w2 = A05(a00);
                                }
                            } else {
                                c30w2 = c30w;
                            }
                            if (c30w2 != null) {
                                while (true) {
                                    if (c30w2.A00.A59(new C30S(obj2, c30w2, c30p, c30m), false, false) != C158830w.A00) {
                                        z2 = true;
                                        break;
                                    }
                                    c30w2 = A05(c30w2);
                                    if (c30w2 == null) {
                                        z2 = false;
                                        break;
                                    }
                                }
                                if (z2) {
                                    return C30f.A04;
                                }
                            }
                            return A02(obj2, c30p, c30m);
                        }
                        c15352zT = C30f.A03;
                    }
                    return c15352zT;
                }
            }
        } else {
            InterfaceC161631z interfaceC161631z2 = (InterfaceC161631z) obj;
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A00;
            Object obj3 = obj2;
            if (obj2 instanceof InterfaceC161631z) {
                obj3 = new C32E((InterfaceC161631z) obj3);
            }
            if (atomicReferenceFieldUpdater.compareAndSet(c30m, interfaceC161631z2, obj3)) {
                c30m.A0F(obj2);
                c30m.A07(obj2, interfaceC161631z2);
                z = true;
            } else {
                z = false;
            }
            if (z) {
                return obj2;
            }
        }
        return C30f.A03;
    }

    /* JADX WARN: Code restructure failed: missing block: B:103:0x00d4, code lost:
    
        if (r4 != null) goto L65;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0062 A[Catch: all -> 0x0145, TryCatch #0 {, blocks: (B:8:0x000d, B:10:0x0011, B:11:0x0016, B:13:0x001c, B:15:0x0038, B:17:0x003e, B:18:0x0041, B:20:0x004c, B:22:0x0052, B:23:0x005b, B:25:0x0062, B:26:0x0073, B:28:0x0079, B:33:0x0083, B:36:0x0087, B:39:0x008d, B:42:0x0092, B:81:0x0098, B:82:0x009c, B:84:0x00a2, B:87:0x00ac, B:89:0x00b0, B:91:0x00ba, B:92:0x00be, B:94:0x00c4, B:97:0x00ca, B:102:0x00d2, B:111:0x0021, B:113:0x0025, B:114:0x002e, B:116:0x0032, B:117:0x0136, B:118:0x0144), top: B:7:0x000d }] */
    /* JADX WARN: Removed duplicated region for block: B:80:0x00d9  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A02(java.lang.Object r8, kotlin.C30P r9, kotlin.C30M r10) {
        /*
            Method dump skipped, instructions count: 328
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C30M.A02(java.lang.Object, X.30P, X.30M):java.lang.Object");
    }

    public static final String A03(Object obj) {
        if (!(obj instanceof C30P)) {
            return obj instanceof InterfaceC161631z ? !((InterfaceC161631z) obj).getA00() ? "New" : "Active" : obj instanceof C156730a ? "Cancelled" : "Completed";
        }
        C30P c30p = (C30P) obj;
        return c30p._rootCause != null ? "Cancelling" : c30p._isCompleting != 0 ? "Completing" : "Active";
    }

    private final Throwable A04(Object obj) {
        if (obj == null || (obj instanceof Throwable)) {
            Throwable th = (Throwable) obj;
            return th == null ? new C30U(A0D(), null, this) : th;
        }
        C30M c30m = (C30M) obj;
        Object A0A = c30m.A0A();
        Throwable th2 = null;
        if (A0A instanceof C30P) {
            th2 = (Throwable) ((C30P) A0A)._rootCause;
        } else if (A0A instanceof C156730a) {
            th2 = ((C156730a) A0A).A00;
        } else if (A0A instanceof InterfaceC161631z) {
            throw C1Gc.A0l(AnonymousClass001.A0V(A0A, "Cannot be cancelling child in this state: ", AnonymousClass001.A0g()));
        }
        if (th2 instanceof CancellationException) {
            Throwable th3 = th2;
            if (th2 != null) {
                return th3;
            }
        }
        return new C30U(AnonymousClass001.A0V(A03(A0A), "Parent job is ", AnonymousClass001.A0g()), th2, c30m);
    }

    private final void A07(Object obj, InterfaceC161631z interfaceC161631z) {
        C156730a c156730a;
        InterfaceC15642zx interfaceC15642zx = (InterfaceC15642zx) this._parentHandle;
        if (interfaceC15642zx != null) {
            interfaceC15642zx.dispose();
            this._parentHandle = C158830w.A00;
        }
        Throwable th = null;
        if ((obj instanceof C156730a) && (c156730a = (C156730a) obj) != null) {
            th = c156730a.A00;
        }
        if (interfaceC161631z instanceof C30Q) {
            try {
                ((C30Q) interfaceC161631z).A0B(th);
                return;
            } catch (Throwable th2) {
                C2Qi c2Qi = new C2Qi(AnonymousClass001.A0V(this, " for ", AnonymousClass001.A0h(interfaceC161631z, "Exception in completion handler ")), th2);
                if (!(this instanceof C30L)) {
                    throw c2Qi;
                }
                C14692yK.A00(c2Qi, ((C30L) this).A00);
                return;
            }
        }
        AnonymousClass313 a00 = interfaceC161631z.getA00();
        if (a00 != null) {
            C2Qi c2Qi2 = null;
            for (C157030d c157030d = (C157030d) a00.A03(); !C2PO.A0Y(c157030d, a00); c157030d = c157030d.A04()) {
                if (c157030d instanceof C30Q) {
                    AbstractC159030y abstractC159030y = (AbstractC159030y) c157030d;
                    try {
                        abstractC159030y.A0B(th);
                    } catch (Throwable th3) {
                        if (c2Qi2 == null) {
                            c2Qi2 = new C2Qi(AnonymousClass001.A0V(this, " for ", AnonymousClass001.A0h(abstractC159030y, "Exception in completion handler ")), th3);
                        } else if (c2Qi2 != th3) {
                            C1wH.A00.A00(c2Qi2, th3);
                        }
                    }
                }
            }
            if (c2Qi2 != null) {
                if (!(this instanceof C30L)) {
                    throw c2Qi2;
                }
                C14692yK.A00(c2Qi2, ((C30L) this).A00);
            }
        }
    }

    private final void A09(C30Q c30q) {
        AnonymousClass313 anonymousClass313 = new AnonymousClass313();
        C157030d.A01.lazySet(anonymousClass313, c30q);
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C157030d.A00;
        atomicReferenceFieldUpdater.lazySet(anonymousClass313, c30q);
        while (true) {
            if (c30q.A03() != c30q) {
                break;
            } else if (atomicReferenceFieldUpdater.compareAndSet(c30q, c30q, anonymousClass313)) {
                C157030d.A01(anonymousClass313, c30q);
                break;
            }
        }
        A00.compareAndSet(this, c30q, c30q.A04());
    }

    private final void A0F(@Nullable Object obj) {
        if (this instanceof C30L) {
            C30L c30l = (C30L) this;
            if (!(obj instanceof C156730a)) {
                if (c30l instanceof C30T) {
                    ((C30T) c30l).A00.A1v(null);
                    return;
                }
                return;
            }
            C156730a c156730a = (C156730a) obj;
            Throwable th = c156730a.A00;
            int i = c156730a._handled;
            if (c30l instanceof C30T) {
                C30T c30t = (C30T) c30l;
                if (c30t.A00.A1v(th) || i != 0) {
                    return;
                }
                C14692yK.A00(th, c30t.A00);
            }
        }
    }

    @Nullable
    public final Object A0A() {
        while (true) {
            Object obj = this._state;
            if (!(obj instanceof C31A)) {
                return obj;
            }
            ((C31A) obj).A00(this);
        }
    }

    @NotNull
    public final String A0D() {
        return this instanceof C30L ? AnonymousClass001.A0V(" was cancelled", AnonymousClass001.A0T(this), AnonymousClass001.A0g()) : "Job was cancelled";
    }

    public final void A0E(@Nullable Object obj) {
        if (this instanceof C30C) {
            C30C c30c = (C30C) this;
            if (c30c instanceof AnonymousClass306) {
                c30c.A0J(obj);
                return;
            }
            InterfaceC14442xk A01 = C2y9.A01(c30c.A00);
            if (obj instanceof C156730a) {
                obj = new C09002Qw(((C156730a) obj).A00);
            }
            C15662zz.A00(obj, A01);
        }
    }

    public final void A0G(@NotNull Throwable th) {
        CancellationException c30u;
        if (!(this instanceof C30T)) {
            A0I(th);
            return;
        }
        C30T c30t = (C30T) this;
        if (!(th instanceof CancellationException) || (c30u = (CancellationException) th) == null) {
            c30u = new C30U(c30t.A0D(), th, c30t);
        }
        c30t.A00.A1h(c30u);
        c30t.A0I(c30u);
    }

    public final void A0H(@Nullable C30O c30o) {
        int A002;
        if (c30o != null) {
            C30M c30m = (C30M) c30o;
            do {
                A002 = A00(c30m.A0A(), c30m);
                if (A002 == 0) {
                    break;
                }
            } while (A002 != 1);
            InterfaceC15642zx A59 = c30o.A59(new C30W(this), true, true);
            this._parentHandle = A59;
            if (!(!(A0A() instanceof InterfaceC161631z))) {
                return;
            } else {
                A59.dispose();
            }
        }
        this._parentHandle = C158830w.A00;
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0025, code lost:
    
        if (r1 == kotlin.C30f.A04) goto L18;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00b6, code lost:
    
        r1 = r4;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0I(@org.jetbrains.annotations.Nullable java.lang.Object r10) {
        /*
            Method dump skipped, instructions count: 225
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C30M.A0I(java.lang.Object):boolean");
    }

    @Override // kotlin.C30O
    public void A1h(@Nullable CancellationException cancellationException) {
        if (cancellationException == null) {
            cancellationException = new C30U(A0D(), null, this);
        }
        A0G(cancellationException);
    }

    @Override // kotlin.InterfaceC14782yW
    @NotNull
    public final C11E<?> A3c() {
        return C30O.A00;
    }

    /* JADX WARN: Code restructure failed: missing block: B:29:0x0029, code lost:
    
        return r4;
     */
    /* JADX WARN: Incorrect types in method signature: (ZZLX/34h<-Ljava/lang/Throwable;LX/2TX;>;)LX/2zx; */
    @Override // kotlin.C30O
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.InterfaceC15642zx A59(kotlin.C34h r8, boolean r9, @org.jetbrains.annotations.NotNull boolean r10) {
        /*
            Method dump skipped, instructions count: 206
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C30M.A59(X.34h, boolean, boolean):X.2zx");
    }

    public C30M(boolean z) {
        this._state = z ? C30f.A00 : C30f.A01;
        this._parentHandle = null;
    }

    public static final C30W A05(C157030d c157030d) {
        while (c157030d.A08()) {
            c157030d = c157030d.A05();
        }
        while (true) {
            c157030d = c157030d.A04();
            if (!c157030d.A08()) {
                if (c157030d instanceof C30W) {
                    return (C30W) c157030d;
                }
                if (c157030d instanceof AnonymousClass313) {
                    return null;
                }
            }
        }
    }

    private final AnonymousClass313 A06(InterfaceC161631z interfaceC161631z) {
        AnonymousClass313 a00 = interfaceC161631z.getA00();
        if (a00 != null) {
            return a00;
        }
        if (interfaceC161631z instanceof C157630k) {
            return new AnonymousClass313();
        }
        if (!(interfaceC161631z instanceof C30Q)) {
            throw C1Gc.A0l(AnonymousClass001.A0V(interfaceC161631z, "State should have list: ", AnonymousClass001.A0g()));
        }
        A09((C30Q) interfaceC161631z);
        return null;
    }

    private final void A08(Throwable th, AnonymousClass313 anonymousClass313) {
        InterfaceC156930c interfaceC156930c;
        C2Qi c2Qi = null;
        for (C157030d c157030d = (C157030d) anonymousClass313.A03(); !C2PO.A0Y(c157030d, anonymousClass313); c157030d = c157030d.A04()) {
            if (c157030d instanceof C32H) {
                AbstractC159030y abstractC159030y = (AbstractC159030y) c157030d;
                try {
                    abstractC159030y.A0B(th);
                } catch (Throwable th2) {
                    if (c2Qi == null) {
                        c2Qi = new C2Qi(AnonymousClass001.A0V(this, " for ", AnonymousClass001.A0h(abstractC159030y, "Exception in completion handler ")), th2);
                    } else if (c2Qi != th2) {
                        C1wH.A00.A00(c2Qi, th2);
                    }
                }
            }
        }
        if (c2Qi != null) {
            if (!(this instanceof C30L)) {
                throw c2Qi;
            }
            C14692yK.A00(c2Qi, ((C30L) this).A00);
        }
        if ((this instanceof C30C) || (interfaceC156930c = (InterfaceC156930c) this._parentHandle) == null || interfaceC156930c == C158830w.A00) {
            return;
        }
        interfaceC156930c.A1q(th);
    }

    @Nullable
    public final Object A0B(@Nullable Object obj) {
        Object A01;
        C156730a c156730a;
        do {
            A01 = A01(A0A(), obj, this);
            if (A01 == C30f.A02) {
                String A0V = AnonymousClass001.A0V(obj, " is already complete or completing, but is being completed with ", AnonymousClass001.A0h(this, "Job "));
                Throwable th = null;
                if ((obj instanceof C156730a) && (c156730a = (C156730a) obj) != null) {
                    th = c156730a.A00;
                }
                throw new IllegalStateException(A0V, th);
            }
        } while (A01 == C30f.A03);
        return A01;
    }

    @Nullable
    public final Object A0C(@NotNull InterfaceC14442xk<Object> interfaceC14442xk) {
        Object A0A;
        do {
            A0A = A0A();
            if (!(A0A instanceof InterfaceC161631z)) {
                if (A0A instanceof C156730a) {
                    throw ((C156730a) A0A).A00;
                }
                return C30f.A00(A0A);
            }
        } while (A00(A0A, this) < 0);
        C30I c30i = new C30I(C2y9.A01(interfaceC14442xk), this);
        c30i.A0D();
        c30i.A58(new C15632zw(A59(new C30E(c30i), false, true)));
        return c30i.A0B();
    }

    @Override // kotlin.C30O
    @NotNull
    public final CancellationException A2x() {
        CancellationException cancellationException;
        CancellationException cancellationException2;
        Object A0A = A0A();
        if (A0A instanceof C30P) {
            Throwable th = (Throwable) ((C30P) A0A)._rootCause;
            if (th != null) {
                String A0V = AnonymousClass001.A0V(" is cancelling", AnonymousClass001.A0T(this), AnonymousClass001.A0g());
                if ((th instanceof CancellationException) && (cancellationException2 = (CancellationException) th) != null) {
                    return cancellationException2;
                }
                if (A0V == null) {
                    A0V = A0D();
                }
                return new C30U(A0V, th, this);
            }
        } else if (!(A0A instanceof InterfaceC161631z)) {
            if (!(A0A instanceof C156730a)) {
                return new C30U(AnonymousClass001.A0V(" has completed normally", AnonymousClass001.A0T(this), AnonymousClass001.A0g()), null, this);
            }
            Throwable th2 = ((C156730a) A0A).A00;
            return (!(th2 instanceof CancellationException) || (cancellationException = (CancellationException) th2) == null) ? new C30U(A0D(), th2, this) : cancellationException;
        }
        throw C1Gc.A0l(AnonymousClass001.A0V(this, "Job is still new or active: ", AnonymousClass001.A0g()));
    }

    @Override // kotlin.C30O
    public final boolean A5B() {
        Object A0A = A0A();
        return (A0A instanceof InterfaceC161631z) && ((InterfaceC161631z) A0A).getA00();
    }

    @Override // kotlin.InterfaceC14752yT
    @NotNull
    public final InterfaceC14752yT A7L(@NotNull InterfaceC14752yT interfaceC14752yT) {
        return C14812yZ.A00(this, interfaceC14752yT);
    }

    @NotNull
    public final String toString() {
        String A0T;
        StringBuilder A0g = AnonymousClass001.A0g();
        if (this instanceof C30R) {
            C30R c30r = (C30R) this;
            StringBuilder A0g2 = AnonymousClass001.A0g();
            A0g2.append(AnonymousClass001.A0T(c30r));
            A0g2.append("(timeMillis=");
            A0g2.append(c30r.A00);
            A0T = C1Gc.A0x(A0g2);
        } else {
            A0T = AnonymousClass001.A0T(this);
        }
        A0g.append(A0T);
        A0g.append('{');
        A0g.append(A03(A0A()));
        return C03K.A07(AnonymousClass001.A0c(A0g), C1Gd.A0r(this), '@');
    }
}
